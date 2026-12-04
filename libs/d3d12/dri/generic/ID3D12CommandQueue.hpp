// OpenDX DRI stub generator SHA-256: 1549a96a985df4416be245cee1f6fa78cf059c183aec7ea746f69c553f4770f1
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12CommandQueue. */
class ID3D12CommandQueueContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12CommandQueueContract() = default;
    /** Defines the ID3D12CommandQueue::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D12CommandQueue& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12CommandQueue::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D12CommandQueue& receiver) = 0;
    /** Defines the ID3D12CommandQueue::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D12CommandQueue& receiver) = 0;
    /** Defines the ID3D12CommandQueue::ExecuteCommandLists operation for the backend. */
    public:virtual void ExecuteCommandLists(::ID3D12CommandQueue& receiver, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) = 0;
    /** Defines the ID3D12CommandQueue::Signal operation for the backend. */
    public:virtual HRESULT Signal(::ID3D12CommandQueue& receiver, ID3D12Fence * stubArg0, UINT64 stubArg1) = 0;
};

} // namespace odx::dri::d3d12::generic
