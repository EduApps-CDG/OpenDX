// OpenDX DRI stub generator SHA-256: e7ea04f3e2289064b2ce94aee94cf97c784304469f4a00e17aa7cd60e1bc2185
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11DepthStencilState. */
class ID3D11DepthStencilStateContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11DepthStencilStateContract() = default;
    /** Defines the ID3D11DepthStencilState::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11DepthStencilState& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11DepthStencilState::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11DepthStencilState& receiver) = 0;
    /** Defines the ID3D11DepthStencilState::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11DepthStencilState& receiver) = 0;
    /** Defines the ID3D11DepthStencilState::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11DepthStencilState::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11DepthStencilState::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11DepthStencilState::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11DepthStencilState& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11DepthStencilState::GetDesc operation for the backend. */
    public:virtual void WINAPI GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) = 0;
};

} // namespace odx::dri::d3d11::generic
