#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::ClearDepthStencilView on the retained native object. */
void Context::nativeClearDepthStencilView(ID3D11DepthStencilView* view,UINT flags,FLOAT z,UINT8) {
        auto* d=dynamic_cast<Dsv*>(view); auto* t=target();
        auto* depthTexture=d?static_cast<Texture*>(d->resource.get()):nullptr;
        if (!d || d->state!=state || flags!=D3D11_CLEAR_DEPTH || !std::isfinite(z) || !t || !t->surface || !t->current() ||
            t->desc.Width!=depthTexture->desc.Width || t->desc.Height!=depthTexture->desc.Height) { unsupported("depth clear configuration"); return; }
        const auto result=t->surface->clear(false,true,0,std::clamp(z,0.0f,1.0f));
        if (FAILED(result)) state->removed=result;
    }

}
