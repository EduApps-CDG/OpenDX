// OpenDX DRI stub generator SHA-256: d5dc5506d61b8dc63b9da7b42182893b58a1e2a367acfbf1001915bbeb6ba006
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11DepthStencilView. */
class ID3D11DepthStencilViewContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11DepthStencilViewContract() = default;
    /** Defines the ID3D11DepthStencilView::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11DepthStencilView& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11DepthStencilView::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11DepthStencilView& receiver) = 0;
    /** Defines the ID3D11DepthStencilView::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11DepthStencilView& receiver) = 0;
    /** Defines the ID3D11DepthStencilView::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11DepthStencilView& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11DepthStencilView::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11DepthStencilView::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11DepthStencilView::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11DepthStencilView& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11DepthStencilView::GetResource operation for the backend. */
    public:virtual void WINAPI GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) = 0;
    /** Defines the ID3D11DepthStencilView::GetDesc operation for the backend. */
    public:virtual void WINAPI GetDesc(::ID3D11DepthStencilView& receiver, D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc) = 0;
};

} // namespace odx::dri::d3d11::generic
