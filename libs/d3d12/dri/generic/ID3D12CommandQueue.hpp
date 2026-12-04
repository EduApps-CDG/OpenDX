// OpenDX DRI stub generator SHA-256: 0dc5e66a69e96da502d9f6f768fd8c046558d5d08d5a51092c3351523f73a189
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12CommandQueue. */
class ID3D12CommandQueueContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12CommandQueueContract() = default;
    /** Defines the ID3D12CommandQueue::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12CommandQueue::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12CommandQueue::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12CommandQueue::ExecuteCommandLists operation for the backend. */
    public:virtual void ExecuteCommandLists(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) = 0;
    /** Defines the ID3D12CommandQueue::Signal operation for the backend. */
    public:virtual HRESULT Signal(::odx::dri::NativeCall<HRESULT> native, ID3D12Fence * stubArg0, UINT64 stubArg1) = 0;
};

} // namespace odx::dri::d3d12::generic
