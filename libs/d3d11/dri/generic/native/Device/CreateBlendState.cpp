#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::CreateBlendState implementation after DRI dispatch. */
HRESULT Device::nativeCreateBlendState(const D3D11_BLEND_DESC* d,ID3D11BlendState** out) {
    if (out) *out=nullptr;
    if (!d || d->AlphaToCoverageEnable || d->IndependentBlendEnable || d->RenderTarget[0].BlendEnable ||
        d->RenderTarget[0].RenderTargetWriteMask!=15) return E_INVALIDARG;
    return make<Blend>(out,this,state,*d);
}

}
