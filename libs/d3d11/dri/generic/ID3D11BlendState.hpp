// OpenDX DRI stub generator SHA-256: 5125e2c00f9ba0c6884c93c68c4634cba17de88f3953dfb353397dbb7cd3e304
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11BlendState. */
class ID3D11BlendStateContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11BlendStateContract() = default;
    /** Defines the ID3D11BlendState::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11BlendState& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11BlendState::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11BlendState& receiver) = 0;
    /** Defines the ID3D11BlendState::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11BlendState& receiver) = 0;
    /** Defines the ID3D11BlendState::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11BlendState::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11BlendState::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11BlendState::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11BlendState& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11BlendState::GetDesc operation for the backend. */
    public:virtual void WINAPI GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) = 0;
};

} // namespace odx::dri::d3d11::generic
