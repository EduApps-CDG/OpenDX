#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::CreateDepthStencilView implementation after DRI dispatch. */
HRESULT Device::nativeCreateDepthStencilView(ID3D11Resource* r,const D3D11_DEPTH_STENCIL_VIEW_DESC* d,ID3D11DepthStencilView** out) {
    if (out) *out=nullptr;
    auto* t=dynamic_cast<Texture*>(r);
    if (!t || t->state!=state || t->desc.BindFlags!=D3D11_BIND_DEPTH_STENCIL) return E_INVALIDARG;
    D3D11_DEPTH_STENCIL_VIEW_DESC v{}; v.Format=t->desc.Format; v.ViewDimension=D3D11_DSV_DIMENSION_TEXTURE2D;
    if (d && (d->Format!=v.Format || d->ViewDimension!=v.ViewDimension || d->Texture2D.MipSlice || d->Flags)) return E_INVALIDARG;
    return make<Dsv>(out,this,state,r,v);
}

}
