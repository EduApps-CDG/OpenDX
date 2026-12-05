# DirectX performance on Windows 10 with GPU passthrough

OpenDX led Wine and Windows DirectX in all three workloads measured with the same physical Intel UHD Graphics 770 (`8086:a780`). The gap was largest in the D3D12 cube. This study asks where Windows spent the extra time per frame and whether the same bottleneck affected D3D9.

## Measured results

| Workload | Client resolution | OpenDX `xe` FPS | Wine FPS | Windows KVM/VFIO FPS | OpenDX / Windows | Wine / Windows |
| --- | --- | ---: | ---: | ---: | ---: | ---: |
| D3D9 colored square | 640 × 480 | 29,481.446 | 9,323.791 | 3,272.227 | 9.01× | 2.85× |
| D3D9 colored square | 1280 × 720 | 14,435.202 | 4,749.582 | 3,228.705 | 4.47× | 1.47× |
| D3D9 textured cube | 640 × 480 | 15,164.983 | 6,593.654 | 3,929.229 | 3.86× | 1.68× |
| D3D9 textured cube | 1280 × 720 | 7,378.594 | 3,363.840 | 3,103.066 | 2.38× | 1.08× |
| D3D12 textured cube | 640 × 480 | 16,560.175 | 7,271.751 | 809.896 | 20.45× | 8.98× |
| D3D12 textured cube | 1280 × 720 | 8,120.956 | 4,008.019 | 753.990 | 10.77× | 5.32× |

FPS counts successful `Present` calls. Each result is the median of 30 one-second intervals across three runs, with two warm-up intervals per run. D3D9 verified GPU completion with an event query at the end of each run. D3D12 verified the final fence. The timing excludes display scanout as a measured outcome.

OpenDX and Wine ran on the Linux host in isolated Weston sessions. Wine 11.0 used DXVK 3.2 for D3D9 and VKD3D-Proton 3.1 for D3D12 with DXVK 3.2 for DXGI. Windows 10 Pro build 19042.1706 ran in QEMU 11.0.3 with KVM, four vCPUs, 8 GiB of RAM and VFIO passthrough of the UHD 770. The Windows runs used the system DirectX libraries and Intel driver 32.0.101.7092. Within each workload, Wine and Windows used the same executable. The Windows runs took place separately and used a Windows desktop output.

The [D3D9 sample results](tests/d3d9cube/README.md#colored-square-sample-results) and [D3D12 cube results](tests/d3d12cube/README.md#benchmark-results) summarize the published measurements. The original local reports are `build/sample-kvm-vfio-results/BENCHMARK.md` and `build/cube-opt-results-verified/BENCHMARK.md`. The consolidated D3D12 data is in `build/d3d12-readme-benchmark/tearing/summary.csv`, with individual readings in `intervals.csv` in the same directory. The Windows D3D12 logs and module traces are under `build/d3d12-windows-benchmark/uncapped/windows/`.

### VirtualBox control

The earlier VirtualBox 7.2.20 runs used Windows 10 build 10240, VBoxSVGA and host DXVK acceleration. The guest submitted Direct3D 9 work to a virtual adapter. These measurements form a separate comparison.

| Workload | VirtualBox FPS at 640 × 480 | VirtualBox FPS at 1280 × 720 |
| --- | ---: | ---: |
| D3D9 colored square | 18,265.784 | 8,441.532 |
| D3D9 textured cube | 4,305.964 | 1,907.705 |

The VirtualBox square beat the Wine square at both resolutions. The VirtualBox cube beat the VFIO cube at 640 × 480 and fell behind it at 1280 × 720. The ordering in the main table therefore describes the physical-GPU VFIO configuration. The original reports listed above contain the VirtualBox results and display configuration.

## What the timing suggests

The D3D12 cube rendered 2.25 times as many pixels at 1280 × 720 as at 640 × 480. Windows throughput fell by 6.9%, compared with 44.9% on Wine and 51.0% on OpenDX. This makes a cost that varies little with resolution a useful first hypothesis for Windows. The Windows D3D9 square also changed little, falling by 1.3%. The Windows D3D9 cube fell by 21.0%, so the two D3D9 workloads supply different controls for the D3D12 result.

The original Windows D3D12 run stayed at about 60 FPS with `Present(0, 0)`. The table uses the subsequent runs with `Present(0, DXGI_PRESENT_ALLOW_TEARING)` and a swap chain that allowed tearing. The flag and the successful fences establish the configuration and completion of the measured work. The logs leave the effective presentation mode and time spent inside `Present` open.

The D3D12 cube uses two swap-chain buffers and eight command allocators. It checks the allocator's fence before reuse, submits a command list, calls `Present`, and signals the fence each frame. The D3D9 end-of-run event query serves a different role. The API and sample implementations can carry different submission and synchronization costs even for visually similar cubes. [D3D12 frame loop](tests/d3d12cube/d3d12cube.cpp)

The D3D9 logs identify Microsoft `d3d9.dll` and Intel `igdumdim64.dll`. Whether the created device used D3D9On12 remains unverified. A future D3D9 run can query the device for `IDirect3DDevice9On12` and record the result alongside its adapter and loaded modules. [Microsoft D3D9On12](https://github.com/microsoft/D3D9On12)

## How to isolate the bottleneck

Start with the D3D12Cube baseline at both resolutions. Reuse the executable, driver, display configuration and warm-up protocol from the measured run. Retain a clean timing run alongside each diagnostic capture. Use the D3D9 cube as the first cross-API check and the square to check whether the result also holds with the simpler workload. [Benchmark protocol](BENCHMARKING.md)

| Hypothesis | Controlled comparison | Evidence to look for |
| --- | --- | --- |
| DXGI presentation or desktop composition limits throughput | Collect a process-filtered PresentMon trace for the D3D12Cube and D3D9Cube. Record effective present mode, time in `Present`, and presented versus displayed frames. | Long `Present` calls or a repeatable throughput change when the effective presentation mode changes. Displayed frame counts help interpret app throughput. |
| Command submission or fence waits limit throughput | Capture the D3D12Cube CPU thread and GPU queue in PIX. Measure command recording, execution, `Signal` and allocator reuse waits separately. | A busy submission thread with GPU queue gaps points toward CPU or driver submission. Repeated waits while GPU work is outstanding point toward synchronization or queue pressure. |
| Window presentation explains most of the gap | Compare the windowed cube with an offscreen control that keeps the draw, resources, command-allocator ring and completion checks. Record completed offscreen frames per second and GPU draw duration separately from successful `Present` calls. | A large throughput recovery when skipping presentation, with similar GPU draw duration, points toward the presentation path or its interaction with queue synchronization. |
| The VM accounts for a substantial part of the gap | Compare Windows KVM/VFIO and bare metal with the same UHD 770, Windows build, Intel driver, executable, output settings and client resolution. Capture the same timing breakdown in both. | A repeatable recovery on bare metal localizes some of the gap to the guest or host configuration. Similar timing breakdowns in both environments shift attention toward the Windows graphics stack and sample behavior. |

Use [PresentMon](https://github.com/GameTechDev/PresentMon) to examine presentation and [PIX timing captures](https://devblogs.microsoft.com/pix/timing-captures/) to correlate CPU work, waits and GPU queue activity. Attribute a bottleneck only when the trace identifies where the time goes and a controlled change moves that time and throughput in the expected direction.
