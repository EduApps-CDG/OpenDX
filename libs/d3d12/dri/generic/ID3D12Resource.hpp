// OpenDX DRI stub generator SHA-256: 1b2a01b584145d3ff9f4675ee623832c8c6df5cc4a43ccdf1b2c61e8fa91438d
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12Resource. */
class ID3D12ResourceContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12ResourceContract() = default;
    /** Defines the ID3D12Resource::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D12Resource& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12Resource::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D12Resource& receiver) = 0;
    /** Defines the ID3D12Resource::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D12Resource& receiver) = 0;
    /** Defines the ID3D12Resource::Map operation for the backend. */
    public:virtual HRESULT Map(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) = 0;
    /** Defines the ID3D12Resource::Unmap operation for the backend. */
    public:virtual void Unmap(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1) = 0;
    /** Defines the ID3D12Resource::GetGPUVirtualAddress operation for the backend. */
    public:virtual D3D12_GPU_VIRTUAL_ADDRESS GetGPUVirtualAddress(::ID3D12Resource& receiver) = 0;
};

} // namespace odx::dri::d3d12::generic
