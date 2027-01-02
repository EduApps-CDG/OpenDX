// OpenDX DRI stub generator SHA-256: 0a4546073bcb06ed10244d20708abaca531c9e78cd93f2d7b2b5b1547e9d6552
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11RenderTargetView. */
class ID3D11RenderTargetViewContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11RenderTargetViewContract() = default;
    /** Defines the ID3D11RenderTargetView::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11RenderTargetView& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11RenderTargetView::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11RenderTargetView& receiver) = 0;
    /** Defines the ID3D11RenderTargetView::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11RenderTargetView& receiver) = 0;
    /** Defines the ID3D11RenderTargetView::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11RenderTargetView::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11RenderTargetView::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11RenderTargetView::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11RenderTargetView& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11RenderTargetView::GetResource operation for the backend. */
    public:virtual void WINAPI GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) = 0;
    /** Defines the ID3D11RenderTargetView::GetDesc operation for the backend. */
    public:virtual void WINAPI GetDesc(::ID3D11RenderTargetView& receiver, D3D11_RENDER_TARGET_VIEW_DESC * pDesc) = 0;
};

} // namespace odx::dri::d3d11::generic
