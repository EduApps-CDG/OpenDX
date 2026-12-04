// OpenDX DRI stub generator SHA-256: 687e8a0524002fa4bca49555d31a6bbc9272c0fef7fe374092aeb6a2cb7c2dd5
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12RootSignature. */
class ID3D12RootSignatureContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12RootSignatureContract() = default;
    /** Defines the ID3D12RootSignature::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12RootSignature::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D12RootSignature::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
};

} // namespace odx::dri::d3d12::generic
