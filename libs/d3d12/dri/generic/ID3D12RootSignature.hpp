// OpenDX DRI stub generator SHA-256: 9370aaa4375686f9b5c977ccfb4a7d451b4a2d158f113d265db1987eb865e9c1
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Defines the native SDK operations required for ID3D12RootSignature. */
class ID3D12RootSignatureContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D12RootSignatureContract() = default;
    /** Defines the ID3D12RootSignature::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D12RootSignature& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D12RootSignature::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D12RootSignature& receiver) = 0;
    /** Defines the ID3D12RootSignature::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D12RootSignature& receiver) = 0;
};

} // namespace odx::dri::d3d12::generic
