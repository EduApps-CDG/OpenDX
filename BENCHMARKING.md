# Benchmarking

Measure each build through its normal rendering and presentation paths. Match
the workload, adapter, compositor and presentation settings across runs, and
use DRM counters to verify the path selected by OpenDX.

## DirectX calls in pull requests

The function benchmark builds Release binaries and discovers public exports
and COM methods from the native libraries and SDK headers. It measures all
runnable CPU scenarios by default. A method without a valid scenario appears
as `pending` in the inventory. Add timed calls to the fixtures under
`tools/function-benchmark/fixtures` when their inputs and output checks are known.

```sh
node tools/function-benchmark/run.ts
node tools/function-benchmark/run.ts --list
node tools/function-benchmark/run.ts --only 'd3dcompiler:*' --only 'dxgi:CreateDXGIFactory1'
node tools/function-benchmark/run.ts --base-source ../OpenDX-base --only 'd3dcompiler:D3DCompile'
node tools/function-benchmark/run.ts --output directx-latency.txt
```

Use Node.js 24+, Clang, CMake, GNU binutils and the regular OpenDX dependencies.
The D3DCompiler and D3D12 scenarios require `libvkd3d-shader` 1.11 or newer.
Use `--build PATH --no-build` with an existing Release build to skip rebuilding.
For a comparison, `--base-build PATH` can specify a separate existing build.
To run the GPU scenarios in a Wayland session, pass `--driver xe` or another
supported driver. Set `OPENDX_DRM_DEVICE` to select a specific render node.

The Actions log reports base and head medians, p95s and deltas in milliseconds.
Use `--output PATH` to save the function results as text in ascending order
of head median latency. Rows without a head measurement appear last. The
terminal still prints each function when it finishes. Actions also uploads
the sorted report as `directx-cpu-latency` for CPU and
`directx-<driver>-latency` for each measured GPU runner.
It flags a regression or improvement when the direction agrees across all
three paired rounds and the difference exceeds 5% and the measured noise floor.
An asynchronous API's time ends when it returns. GPU fixture teardown or a
Direct3D fence checks GPU completion separately. A stub, failed fixture, or
missing backend produces a status without a comparison.
The windowed GPU scenarios use a 640×480 target and one frame per sample.

The CPU benchmark runs on GitHub's standard runner for PRs to `main` and for
each push to `main`. PRs use the PR's base SHA. Pushes compare `main` before
and after the push, with one report even when a push contains multiple
commits. The workflow caches the CPU shader archive and compiler outputs.
The benchmark builds the native libraries it needs and keeps each revision
in its own Release build directory. Keep the checks optional in branch
protection. To enable GPU jobs, add
compatible Ubuntu 24.04 or newer larger runners to the `opendx-github-gpu` runner group and
set the Actions repository variable `OPENDX_GPU_RUNNERS` to a JSON object
mapping each driver (`xe`, `i915`, `amdgpu`, or `nouveau`) to its configured
runner name. An unset variable or `{}` leaves all GPU jobs disabled. With a
mapping, internal PRs run automatically. Use the GPU workflow's **Run workflow**
control on `main` with a PR number and reviewed head SHA for a fork.

GitHub Team or Enterprise Cloud is required for the
[GPU larger runners](https://docs.github.com/en/actions/reference/runners/larger-runners).
The documented Tesla T4 uses TU104 and the current OpenDX Nouveau path requires
TU106. The current catalog leaves the GPU matrix empty. Each configured runner
must expose a render node bound to its driver and pass the native submission
checks before the workflow can publish GPU timings.

## Direct3D 12 cube

Build the Linux and Windows versions from the same source. Use both `OPENDX_SAMPLE_SIZE=640x480` and `OPENDX_SAMPLE_SIZE=1280x720` with `OPENDX_SAMPLE_BENCHMARK=1`. Use a windowed desktop with room for the full client area and decorations. On Linux, run OpenDX and Wine separately in the same Weston session and alternate their order between rounds. Enable `OPENDX_DRM_STATS=1` for OpenDX. For Wine, set `VKD3D_SWAPCHAIN_PRESENT_MODE=IMMEDIATE` and verify the selected GPU and present mode in its logs. [Cube build instructions](./tests/d3d12cube/README.md)

On Windows, run the same executable on the Windows desktop and capture stdout with PowerShell `Start-Process -RedirectStandardOutput`. Verify the Intel adapter and system DLLs. For every runtime, check the tearing status line, ten numbered intervals per run and a final `completed` value equal to `fence`. On OpenDX, also check `renderer=gpu`, equal DRM submission and completion counts and a nonzero DMA-BUF publication count.

## Direct3D 9

### Protocol

The benchmark runs the same colored-square sample on OpenDX, Wine with DXVK, and Windows DirectX. FPS counts successful `Present` calls. Each result is the median of 30 one-second readings at one resolution, collected over three separate runs with two warm-up intervals per run. Use 640 × 480 and 1280 × 720 with immediate presentation.

### Run the packaged benchmarks

- **Linux**. Extract `opendx.tar` and run `./opendx/benchmark/benchmark.sh` from a graphical session with access to the GPU. The launcher uses the OpenDX binaries and libraries from the archive and requires Python 3.10 or later.
- **Windows**. Extract `opendx-tests-windows-x86_64.zip` and run `benchmark.bat` from the extracted directory. The samples use the installed Direct3D 9 runtime.
- **Wine**. From the extracted ZIP directory, run `wine cmd /c benchmark.bat` in the configured prefix. The benchmark records whether the samples used WineD3D or DXVK.

Use a desktop large enough for a 1280 × 720 client area and its decorations. Each launcher runs both programs and writes `BENCHMARK.md` and its raw logs in the working directory. To choose another path, use `benchmark.sh --output report.md` on Linux or `benchmark.bat report.md` on Windows and Wine.

`./pack.sh --windows-tests` builds the ZIP with MinGW x86-64 and `./pack.sh --linux` builds the native packages. Published GitHub releases and pre-releases receive the Windows test ZIP, the Linux tar and the DEB.

### Identify the GPU and build the sample

On Linux, run from the repository root in a graphical Wayland session. Check which kernel driver owns each render node and make sure your user can open the selected node.

```sh
for node in /sys/class/drm/renderD*; do
    device=$(readlink -f "$node/device")
    printf '%s  %s  %s  %s:%s\n' \
        "/dev/dri/${node##*/}" "${device##*/}" \
        "$(basename "$(readlink -f "$device/driver")")" \
        "$(cat "$device/vendor")" "$(cat "$device/device")"
done
lspci -nnk
cmake -S . -B build -DCMAKE_BUILD_TYPE=RelWithDebInfo
cmake --build build -j
```

The `i915` GPU backend supports the textured cube on Xe-LP adapters, including Rocket Lake. Sandy Bridge has an experimental Gen6 DRM path for the same tests. It still needs validation on physical hardware. Software runs report an explicit software counter and are ineligible for the GPU comparison. The active kernel driver has to match the backend under test. The experimental AMD and NVIDIA backends below are ready for hardware validation.

Exercise the scenes on the desktop before measuring. In this example, set `node` to the actual render node from the inventory.

```sh
source ./setpath.sh
node=/dev/dri/renderD128
env -u DISPLAY GDK_BACKEND=wayland OPENDX_DRM_DEVICE="$node" \
    OPENDX_DRM_STATS=1 OPENDX_SAMPLE_SCENE=triangle sample
```

Run again with `OPENDX_SAMPLE_SCENE=order` and `damage`. Look for one triangle in the first scene, only the second triangle over the new clear color in `order`, and a moving square with no stale pixels in `damage`. Resize the window and verify that presentation continues. OpenDX uses DMA-BUF when it can import the frame and falls back to mapped memory when needed. Save a screenshot and note any rendering errors. A passing benchmark also needs clean GPU completion and no new GPU resets in the host kernel log.

#### Test the experimental AMD and NVIDIA backends

Native AMD compute selects compatible RDNA2 graphics queues (GFX 10.3.0–10.3.6), including the RX 6600. Native NVIDIA compute requires Nouveau to expose the Turing compute class, including on the RTX 2060. The cube uses software rasterization when a compatible GPU queue is unavailable on `amdgpu` or `nouveau`, and on adapters using `radeon` or `nvidia-drm`. GPU builds require libdrm's AMD development package for `amdgpu` or Linux UAPI headers with Nouveau `VM_BIND` and `EXEC` for `nouveau`. Select the matching render node from the inventory above.

```sh
cmake --build build --target d3d9cube
node=/dev/dri/renderD128
start=$(date --iso-8601=seconds)
source ./setpath.sh
export OPENDX_DRM_DEVICE="$node" OPENDX_DRM_STATS=1 GDK_BACKEND=wayland
d3d9cube > d3d9cube.log 2>&1
journalctl -k --since "$start" > d3d9cube-kernel.log
```

Run the cube in a graphical session on the target GPU. The native device first verifies that its shader can write both color and depth and that the host can read both results after the fence.

Check the six textured faces during rotation, resizing, and restoration. Compare screenshots from `OPENDX_CUBE_POSE=forward` and `OPENDX_CUBE_POSE=reverse`; the visible surfaces should match. Include the cube and kernel logs, screenshots, and `uname -r`. GPU rendering waits for a DRM fence before copying a frame to GTK. A log reporting the software rasterizer confirms the CPU path. Count a run toward native GPU acceptance only when the log reports completed GPU submissions and the kernel records no new GPU faults. Physical acceptance and performance measurements are pending.

### Measure OpenDX and Wine (DXVK)

Start Weston in a separate terminal. For a multi-GPU host, set `DRI_PRIME` to the target GPU's PCI address as shown below. Confirm that the Weston log names the target GL renderer. [Mesa GPU selection](https://docs.mesa3d.org/envvars.html#envvar-DRI_PRIME)

```sh
DRI_PRIME=pci-0000_00_02_0 weston -B headless --renderer=gl --no-config \
    --socket=wayland-opendx --width=1600 --height=900 --idle-time=0 \
    --log=/tmp/opendx-weston.log
```

For Wine, use a prepared prefix with native Wayland support and build the Windows sample from the same checkout. For example, if the x86-64 MinGW toolchain is installed, run:

```sh
cmake -S . -B build-windows -DCMAKE_SYSTEM_NAME=Windows \
    -DCMAKE_CXX_COMPILER=x86_64-w64-mingw32-g++ -DCMAKE_BUILD_TYPE=RelWithDebInfo
cmake --build build-windows --target sample
```

Use a fresh results directory. Replace the driver, render node, and Vulkan device name with the values for your GPU. Record when the run starts so you can retain the kernel log for the measurement window. Get the Vulkan device name from `vulkaninfo --summary`. The runner pins Mesa Vulkan device selection to the selected PCI address and checks the adapter name DXVK reports at device creation. [DXVK device filters](https://github.com/doitsujin/dxvk#device-filter)

```sh
started=$(date +%s)
env -u DISPLAY WAYLAND_DISPLAY=wayland-opendx python3 tests/basic_window/benchmark_d3d9.py \
    --driver i915 --render-node /dev/dri/renderD128 \
    --optimized build/opendx/bin/sample \
    --wine-prefix /path/to/wine-prefix --wine-sample build-windows/sample.exe \
    --dxvk-dll /path/to/dxvk/x64/d3d9.dll --dxvk-device 'Vulkan device name' \
    --logs /path/to/new-results
journalctl -k --since "@$started" --no-pager > /path/to/new-results/kernel.log
```

Omit the four Wine and DXVK options to measure OpenDX alone. The runner stages the DXVK DLL beside a copy of the executable, rotates the runtime order between runs and saves the raw logs and `summary.csv`. Use `--trace` to collect separate DRM traces after the timed runs. OpenDX logs its selected render node, submitted and completed frames, publication count, and presentation paths. DXVK logs its selected adapter and present mode and uses a D3D event at the end to verify GPU completion.

For a separate side-by-side preview on a Wayland desktop with Sway, run `DXVK_DLL=/path/to/dxvk/x64/d3d9.dll ./compare.sh`. Use the isolated runs for published measurements.

### Measure Windows DirectX

For a comparison on the same physical GPU, use Windows on bare metal or assign the GPU to a KVM guest with VFIO. Record which configuration was used, the Windows build and the graphics driver version. Confirm that the physical GPU is the default Direct3D 9 adapter and that the sample loads both the Microsoft system `d3d9.dll` and the hardware vendor's Direct3D 9 driver. On the UHD 770, the expected PCI ID is `8086:a780` and the 64-bit Intel driver module is `igdumdim64.dll`.

For VirtualBox runs, record the virtual GPU, its host rendering backend and the VirtualBox and Windows versions.

Copy `sample.exe` to a directory with its MinGW runtime DLLs if required. Run it on an interactive Windows desktop with an output large enough for a 1280 × 720 client window and its decorations. Use the Windows system Direct3D DLL. This PowerShell example runs all six samples and saves their logs. Change the output directory for each attempt.

```powershell
$env:OPENDX_SAMPLE_BENCHMARK = '1'
$systemD3D = Join-Path $env:WINDIR 'System32\d3d9.dll'
$vendorModule = 'igdumdim64.dll' # UHD 770 with the Intel Windows driver
Remove-Item Env:OPENDX_SAMPLE_SCENE -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Path directx-results -ErrorAction Stop | Out-Null
foreach ($run in 1..3) {
    foreach ($size in '640x480', '1280x720') {
        $env:OPENDX_SAMPLE_SIZE = $size
        $base = "directx-results/${run}-$size"
        $process = Start-Process .\sample.exe -PassThru `
            -RedirectStandardOutput "$base.log" -RedirectStandardError "$base.err"
        $null = $process.Handle
        $d3d = $null
        $vendor = $null
        for ($attempt = 0; $attempt -lt 50 -and -not ($d3d -and $vendor); $attempt++) {
            $process.Refresh()
            $d3d = $process.Modules | Where-Object FileName -IEQ $systemD3D | Select-Object -First 1
            $vendor = $process.Modules | Where-Object ModuleName -IEQ $vendorModule | Select-Object -First 1
            if (-not ($d3d -and $vendor)) { Start-Sleep -Milliseconds 60 }
        }
        if (-not ($d3d -and $vendor)) { throw "Expected Direct3D modules were not loaded at $size" }
        $d3d, $vendor | Select-Object FileName, @{Name='Version';Expression={$_.FileVersionInfo.FileVersion}} |
            Export-Csv "$base.modules.csv" -NoTypeInformation
        if (-not $process.WaitForExit(45000)) {
            $process.Kill()
            throw "Sample timed out. See $base.log and $base.err"
        }
        if ($process.ExitCode -ne 0) { throw "Sample failed. See $base.log and $base.err" }
        $rows = @(Select-String -LiteralPath "$base.log" -Pattern "^$size interval=(\d+) frames=(\d+) seconds=[\d.]+ fps=([\d.]+)$")
        $event = Select-String -LiteralPath "$base.log" -Pattern '^D3D event: completed=(\d+)$' | Select-Object -Last 1
        $frames = ($rows | ForEach-Object { [int]$_.Matches[0].Groups[2].Value } | Measure-Object -Sum).Sum
        if ((($rows | ForEach-Object { $_.Matches[0].Groups[1].Value }) -join ',') -ne '1,2,3,4,5,6,7,8,9,10' -or
            -not $event -or [int]$event.Matches[0].Groups[1].Value -lt $frames) {
            throw "Incomplete measurement or GPU drain. See $base.log"
        }
    }
}
$summary = foreach ($size in '640x480', '1280x720') {
    $values = @(Select-String -Path "directx-results/*-$size.log" -Pattern "^$size interval=\d+ frames=\d+ seconds=[\d.]+ fps=([\d.]+)$" |
        ForEach-Object { [double]::Parse($_.Matches[0].Groups[1].Value, [Globalization.CultureInfo]::InvariantCulture) } |
        Sort-Object)
    if ($values.Count -ne 30) { throw "Expected 30 readings at $size" }
    [pscustomobject]@{ resolution = $size; median_fps = ($values[14] + $values[15]) / 2 }
}
$summary | Export-Csv directx-results/summary.csv -NoTypeInformation
$summary | Format-Table
```

### Submit the report

Include the OpenDX commit, GPU model and PCI ID, kernel and driver, GTK and Weston versions, and the Wine, DXVK and Windows versions used. Attach the Linux `summary.csv`, per-run logs and Weston log. For DirectX, attach the per-run logs, medians and the details of the Windows graphics stack. Include the scene check and relevant kernel log entries. Link the artifacts from the results section for the sample you tested. Mark any missing runtime as **Pending measurement**.
