#pragma once

#include "../../../../../opendx/gpu/dri.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif
#include "../../../../swapchain.hpp"
#include "../../../../../opendx/gpu/dxgi_bridge.hpp"

#include <array>
#include <atomic>
#include <new>

#pragma GCC visibility push(hidden)
namespace odx::dri::dxgi::native {

using odx::gpu::Surface;
using odx::gpu::SwapQueue;

class FlipChain final : public IDXGISwapChain3 {
    friend class Access;

#ifdef OPENDX_NATIVE_DRI
    private:odx::dri::dxgi::generic::IDXGISwapChain3Contract* const driOperations;
#endif

    /** Adopts the reference returned by the queue's private interface query. */
    public:FlipChain(SwapQueue* queue, UINT flags);

    /** Releases backbuffers and the queue that created them. */
    public:~FlipChain();

    /** Creates the physical renderer and acquires each DXGI backbuffer. */
    public:HRESULT initialize(HWND window, UINT width, UINT height);

    /** Implements QueryInterface on the original native object state. */
    private:HRESULT nativeQueryInterface(REFIID iid, void** output);

    /** Implements AddRef on the original native object state. */
    private:ULONG nativeAddRef();

    /** Implements Release on the original native object state. */
    private:ULONG nativeRelease();

    /** Implements Present on the original native object state. */
    private:HRESULT nativePresent(UINT interval, UINT flags);

    /** Implements GetBuffer on the original native object state. */
    private:HRESULT nativeGetBuffer(UINT slot, REFIID iid, void** output);

    /** Implements ResizeBuffers on the original native object state. */
    private:HRESULT nativeResizeBuffers(UINT count, UINT width, UINT height, DXGI_FORMAT format, UINT flags);

    /** Implements GetCurrentBackBufferIndex on the original native object state. */
    private:UINT nativeGetCurrentBackBufferIndex();

    /** Returns the requested native swap-chain interface and retains it. */
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** output) override;

    /** Retains the chain independently of any buffer references. */
    public:ULONG WINAPI AddRef() override;

    /** Drops a reference and destroys the chain on final release. */
    public:ULONG WINAPI Release() override;

    /** Makes the submitted GPU image eligible for publication and flips the logical buffer. */
    public:HRESULT WINAPI Present(UINT interval, UINT flags) override;

    /** Returns a caller-owned interface to one of the backbuffers. */
    public:HRESULT WINAPI GetBuffer(UINT slot, REFIID iid, void** output) override;

    /** Replaces all attachments atomically after checking outstanding external references. */
    public:HRESULT WINAPI ResizeBuffers(UINT count, UINT width, UINT height, DXGI_FORMAT format, UINT flags) override;

    /** Reports which logical resource the next frame should render. */
    public:UINT WINAPI GetCurrentBackBufferIndex() override;

    private:using Buffers = std::array<OpenDXUnknown*, 2>;

    /** Releases all populated resources in an array, including partial allocations. */
    private:static void releaseBuffers(Buffers& set);

    /** Creates the queue-specific resource interfaces for each DXGI buffer slot. */
    private:HRESULT makeBuffers(Buffers& set, UINT width, UINT height);

    private:SwapQueue* queue;
    private:const UINT creationFlags;
    private:std::shared_ptr<Surface> surface;
    private:Buffers buffers{};
    private:std::shared_ptr<odx::gpu::FlipSelection> selection;
    private:std::atomic<ULONG> refs{1};
};

} // namespace odx::dri::dxgi::native
#pragma GCC visibility pop
