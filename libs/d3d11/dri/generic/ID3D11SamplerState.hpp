// OpenDX DRI stub generator SHA-256: 95c56fb8945d53a7fb892d440aedb234b266684d9a8835e663146b9ae3eb0dee
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11SamplerState. */
class ID3D11SamplerStateContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11SamplerStateContract() = default;
    /** Defines the ID3D11SamplerState::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11SamplerState& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11SamplerState::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11SamplerState& receiver) = 0;
    /** Defines the ID3D11SamplerState::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11SamplerState& receiver) = 0;
    /** Defines the ID3D11SamplerState::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11SamplerState::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11SamplerState::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11SamplerState::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11SamplerState& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11SamplerState::GetDesc operation for the backend. */
    public:virtual void WINAPI GetDesc(::ID3D11SamplerState& receiver, D3D11_SAMPLER_DESC * pDesc) = 0;
};

} // namespace odx::dri::d3d11::generic
