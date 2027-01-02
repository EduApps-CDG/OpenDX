#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::CreateShaderResourceView implementation after DRI dispatch. */
HRESULT Device::nativeCreateShaderResourceView(ID3D11Resource* r,const D3D11_SHADER_RESOURCE_VIEW_DESC* d,ID3D11ShaderResourceView** out) {
    if (out) *out=nullptr;
    auto* t=dynamic_cast<Texture*>(r);
    if (!t || t->state!=state || t->desc.BindFlags!=D3D11_BIND_SHADER_RESOURCE) return E_INVALIDARG;
    D3D11_SHADER_RESOURCE_VIEW_DESC v{}; v.Format=t->desc.Format; v.ViewDimension=D3D11_SRV_DIMENSION_TEXTURE2D; v.Texture2D.MipLevels=1;
    if (d && (d->Format!=v.Format || d->ViewDimension!=v.ViewDimension || d->Texture2D.MostDetailedMip || d->Texture2D.MipLevels!=1)) return E_INVALIDARG;
    return make<Srv>(out,this,state,r,v);
}

}
