#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::CreateRenderTargetView implementation after DRI dispatch. */
HRESULT Device::nativeCreateRenderTargetView(ID3D11Resource* r,const D3D11_RENDER_TARGET_VIEW_DESC* d,ID3D11RenderTargetView** out) {
    if (out) *out=nullptr;
    auto* t=dynamic_cast<Texture*>(r);
    if (!t || t->state!=state || !(t->desc.BindFlags&D3D11_BIND_RENDER_TARGET)) return E_INVALIDARG;
    D3D11_RENDER_TARGET_VIEW_DESC v{}; v.Format=t->desc.Format; v.ViewDimension=D3D11_RTV_DIMENSION_TEXTURE2D;
    if (d && (d->Format!=v.Format || d->ViewDimension!=v.ViewDimension || d->Texture2D.MipSlice)) return E_INVALIDARG;
    return make<Rtv>(out,this,state,r,v);
}

}
