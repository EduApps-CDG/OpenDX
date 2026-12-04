// OpenDX DRI stub generator SHA-256: 370a03ffd7c9c946a6de7f38811ca99eedf86b57dbf4c07312c39be4fe2e4bdb
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12CommandAllocator. */
class ID3D12CommandAllocatorContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12CommandAllocatorContract() = default;
    /** Defines the ID3D12CommandAllocator::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D12CommandAllocator& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12CommandAllocator::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D12CommandAllocator& receiver) = 0;
    /** Defines the ID3D12CommandAllocator::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D12CommandAllocator& receiver) = 0;
    /** Defines the ID3D12CommandAllocator::Reset operation for the backend. */
    public:virtual HRESULT Reset(::ID3D12CommandAllocator& receiver) = 0;
};

} // namespace odx::dri::d3d12::generic
