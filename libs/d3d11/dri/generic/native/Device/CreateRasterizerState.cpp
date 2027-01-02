#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::CreateRasterizerState implementation after DRI dispatch. */
HRESULT Device::nativeCreateRasterizerState(const D3D11_RASTERIZER_DESC* d,ID3D11RasterizerState** out) {
    if (out) *out=nullptr;
    if (!d || d->FillMode!=D3D11_FILL_SOLID || d->CullMode!=D3D11_CULL_NONE || !d->DepthClipEnable ||
        d->DepthBias || d->DepthBiasClamp || d->SlopeScaledDepthBias || d->MultisampleEnable || d->AntialiasedLineEnable) return E_INVALIDARG;
    return make<Raster>(out,this,state,*d);
}

}
