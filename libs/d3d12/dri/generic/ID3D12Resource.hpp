// OpenDX DRI stub generator SHA-256: 67b0e55d7c879654e31f24a16afb2b5d82944a271bb8436bb136d5d6a109d07e
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12Resource. */
class ID3D12ResourceContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12ResourceContract() = default;
    /** Defines the ID3D12Resource::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12Resource::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12Resource::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12Resource::Map operation for the backend. */
    public:virtual HRESULT Map(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) = 0;
    /** Defines the ID3D12Resource::Unmap operation for the backend. */
    public:virtual void Unmap(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1) = 0;
    /** Defines the ID3D12Resource::GetGPUVirtualAddress operation for the backend. */
    public:virtual D3D12_GPU_VIRTUAL_ADDRESS GetGPUVirtualAddress(::odx::dri::NativeCall<D3D12_GPU_VIRTUAL_ADDRESS> native) = 0;
};

} // namespace odx::dri::d3d12::generic
