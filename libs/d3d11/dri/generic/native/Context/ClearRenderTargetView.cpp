#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::ClearRenderTargetView on the retained native object. */
void Context::nativeClearRenderTargetView(ID3D11RenderTargetView* view,const FLOAT color[4]) {
        auto* r=dynamic_cast<Rtv*>(view);
        auto* t=r?static_cast<Texture*>(r->resource.get()):nullptr;
        if (!r || r->state!=state || !color || !t->surface || !t->current()) { unsupported("ClearRenderTargetView invalid target"); return; }
        uint32_t pixel=0;
        constexpr unsigned shifts[]{16,8,0,24};
        for (unsigned i=0;i<4;++i) {
            if (!std::isfinite(color[i])) { unsupported("nonfinite clear color"); return; }
            pixel|=uint32_t(std::lround(std::clamp(color[i],0.0f,1.0f)*255))<<shifts[i];
        }
        const auto result=t->surface->clear(true,false,pixel,1);
        if (FAILED(result)) state->removed=result;
    }

}
