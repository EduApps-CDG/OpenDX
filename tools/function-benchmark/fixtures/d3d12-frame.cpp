#include "measure.hpp"
#include "window.hpp"
#include <d3d12.h>
#include <dxgi1_5.h>
#include <utility>

namespace {
std::string_view target;

/** Records and submits a clear against the current flip buffer and waits for its fence. */
bool frame(Timer& timer, ID3D12Device& device, ID3D12CommandQueue& queue, IDXGISwapChain1& swapchain) {
    Com<ID3D12CommandAllocator> allocator;
    Com<ID3D12GraphicsCommandList> commands;
    Com<ID3D12Fence> fence;
    const auto allocated = timer.call("d3d12:ID3D12Device::CreateCommandAllocator", [&] {
        return device.CreateCommandAllocator(D3D12_COMMAND_LIST_TYPE_DIRECT, IID_PPV_ARGS(allocator.put()));
    });
    // The command list borrows initialized allocator storage.
    if (FAILED(allocated) || !allocator.get()) return false;
    const auto listed = timer.call("d3d12:ID3D12Device::CreateCommandList", [&] {
        return device.CreateCommandList(0, D3D12_COMMAND_LIST_TYPE_DIRECT, allocator.get(), nullptr,
                                        IID_PPV_ARGS(commands.put()));
    });
    // A fresh swap chain starts at buffer zero.
    if (FAILED(listed) || !commands.get()) return false;
    Com<ID3D12Resource> buffer;
    const auto acquired = timer.call("dxgi:IDXGISwapChain1::GetBuffer", [&] {
        return swapchain.GetBuffer(0, IID_PPV_ARGS(buffer.put()));
    });
    // The returned buffer will be the clear target.
    if (FAILED(acquired) || !buffer.get()) return false;

    const D3D12_DESCRIPTOR_HEAP_DESC desc{D3D12_DESCRIPTOR_HEAP_TYPE_RTV, 1, D3D12_DESCRIPTOR_HEAP_FLAG_NONE, 0};
    Com<ID3D12DescriptorHeap> heap;
    const auto created = timer.call("d3d12:ID3D12Device::CreateDescriptorHeap", [&] {
        return device.CreateDescriptorHeap(&desc, IID_PPV_ARGS(heap.put()));
    });
    // The clear uses a real swap-chain RTV.
    if (FAILED(created) || !heap.get()) return false;
    const auto handle = heap->GetCPUDescriptorHandleForHeapStart();
    timer.call("d3d12:ID3D12Device::CreateRenderTargetView", [&] {
        device.CreateRenderTargetView(buffer.get(), nullptr, handle);
    });
    D3D12_RESOURCE_BARRIER barrier{};
    barrier.Transition = {buffer.get(), D3D12_RESOURCE_BARRIER_ALL_SUBRESOURCES,
                          D3D12_RESOURCE_STATE_PRESENT, D3D12_RESOURCE_STATE_RENDER_TARGET};
    timer.call("d3d12:ID3D12GraphicsCommandList::ResourceBarrier", [&] {
        commands->ResourceBarrier(1, &barrier);
    });
    constexpr float color[]{0.1f, 0.2f, 0.3f, 1};
    timer.call("d3d12:ID3D12GraphicsCommandList::ClearRenderTargetView", [&] {
        commands->ClearRenderTargetView(handle, color, 0, nullptr);
    });
    std::swap(barrier.Transition.StateBefore, barrier.Transition.StateAfter);
    commands->ResourceBarrier(1, &barrier);
    const auto closed = timer.call("d3d12:ID3D12GraphicsCommandList::Close", [&] { return commands->Close(); });
    // Allocate a fence before submitting the closed list.
    if (FAILED(closed)) return false;
    const auto fenced = timer.call("d3d12:ID3D12Device::CreateFence", [&] {
        return device.CreateFence(0, D3D12_FENCE_FLAG_NONE, IID_PPV_ARGS(fence.put()));
    });
    // Queue work cannot be validated without the new fence.
    if (FAILED(fenced) || !fence.get()) return false;

    ID3D12CommandList* list = commands.get();
    timer.call("d3d12:ID3D12CommandQueue::ExecuteCommandLists", [&] { queue.ExecuteCommandLists(1, &list); });
    const auto presented = timer.call("dxgi:IDXGISwapChain1::Present", [&] {
        return swapchain.Present(0, DXGI_PRESENT_ALLOW_TEARING);
    });
    const auto signalled = timer.call("d3d12:ID3D12CommandQueue::Signal", [&] { return queue.Signal(fence.get(), 1); });
    // A null event waits synchronously in the native OpenDX fence implementation.
    return SUCCEEDED(signalled) && SUCCEEDED(fence->SetEventOnCompletion(1, nullptr)) &&
        fence->GetCompletedValue() == 1 && presented == S_OK && device.GetDeviceRemovedReason() == S_OK;
}

/** Creates the device, queue and native presentation surface for one sample. */
bool render(Timer& timer, HWND window) {
    Com<IDXGIFactory4> factory;
    // Create the factory before requesting the render-node-selected device.
    if (FAILED(CreateDXGIFactory1(IID_PPV_ARGS(factory.put()))) || !factory.get()) return false;
    Com<ID3D12Device> device;
    const auto created = timer.call("d3d12:D3D12CreateDevice", [&] {
        return D3D12CreateDevice(nullptr, D3D_FEATURE_LEVEL_11_0, IID_PPV_ARGS(device.put()));
    });
    // The queues and resources all belong to this device.
    if (FAILED(created) || !device.get()) return false;
    Com<ID3D12CommandQueue> queue;
    const D3D12_COMMAND_QUEUE_DESC description{.Type = D3D12_COMMAND_LIST_TYPE_DIRECT};
    const auto queued = timer.call("d3d12:ID3D12Device::CreateCommandQueue", [&] {
        return device->CreateCommandQueue(&description, IID_PPV_ARGS(queue.put()));
    });
    // DXGI associates the swap chain with the direct queue.
    if (FAILED(queued) || !queue.get()) return false;
    const DXGI_SWAP_CHAIN_DESC1 swapDesc{.Width = width, .Height = height, .Format = DXGI_FORMAT_B8G8R8A8_UNORM,
        .SampleDesc = {1, 0}, .BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT, .BufferCount = 2,
        .SwapEffect = DXGI_SWAP_EFFECT_FLIP_DISCARD, .Flags = DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING};
    Com<IDXGISwapChain1> swapchain;
    const auto swapped = timer.call("dxgi:IDXGIFactory4::CreateSwapChainForHwnd", [&] {
        return factory->CreateSwapChainForHwnd(queue.get(), window, &swapDesc, nullptr, nullptr, swapchain.put());
    });
    return SUCCEEDED(swapped) && swapchain.get() && frame(timer, *device.get(), *queue.get(), *swapchain.get());
}

/** Runs the windowed fixture on the GTK application's main thread. */
int WINAPI run(HINSTANCE instance, HINSTANCE, LPSTR, int showCommand) {
    const auto window = benchmarkWindow(instance, showCommand);
    // There is no presentation without a window.
    if (!window) return 1;
    const auto status = measure(target, [&](Timer& timer) {
        // Let the compositor dispatch pending events outside the measurement.
        while (g_main_context_pending(nullptr)) g_main_context_iteration(nullptr, FALSE);
        return render(timer, window);
    });
    DestroyWindow(window);
    return status;
}
} // namespace

/** Starts the native D3D12 window runtime for a single target API. */
int main(int argc, char** argv) {
    // Pass only the executable name to GTK.
    if (argc != 2) return 2;
    target = argv[1];
    const OpenDX_ApplicationConfig config{.ApplicationId = "org.opendx.FunctionBenchmark12"};
    OpenDX runtime(1, argv, run, &config);
    return runtime.getReturnCode();
}
