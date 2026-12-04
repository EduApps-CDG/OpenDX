// OpenDX DRI stub generator SHA-256: 4f45ea4aff8f6e9808ddbef3dd71f0fd7e76bc8f851bb34e15c0c63c24f9bbc0
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12Fence. */
class ID3D12FenceContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12FenceContract() = default;
    /** Defines the ID3D12Fence::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D12Fence& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12Fence::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D12Fence& receiver) = 0;
    /** Defines the ID3D12Fence::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D12Fence& receiver) = 0;
    /** Defines the ID3D12Fence::GetCompletedValue operation for the backend. */
    public:virtual UINT64 GetCompletedValue(::ID3D12Fence& receiver) = 0;
    /** Defines the ID3D12Fence::SetEventOnCompletion operation for the backend. */
    public:virtual HRESULT SetEventOnCompletion(::ID3D12Fence& receiver, UINT64 stubArg0, void * stubArg1) = 0;
};

} // namespace odx::dri::d3d12::generic
