// OpenDX DRI stub generator SHA-256: afe94f38912342b43e0c2b69b4f6f620931a9bbf425d7929f8d695d529655788
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11RasterizerState. */
class ID3D11RasterizerStateContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11RasterizerStateContract() = default;
    /** Defines the ID3D11RasterizerState::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11RasterizerState& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11RasterizerState::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11RasterizerState& receiver) = 0;
    /** Defines the ID3D11RasterizerState::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11RasterizerState& receiver) = 0;
    /** Defines the ID3D11RasterizerState::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11RasterizerState::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11RasterizerState::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11RasterizerState::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11RasterizerState& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11RasterizerState::GetDesc operation for the backend. */
    public:virtual void WINAPI GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) = 0;
};

} // namespace odx::dri::d3d11::generic
