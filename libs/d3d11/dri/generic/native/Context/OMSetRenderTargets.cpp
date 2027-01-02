#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::OMSetRenderTargets on the retained native object. */
void Context::nativeOMSetRenderTargets(UINT count,ID3D11RenderTargetView* const* v,ID3D11DepthStencilView* z) {
        if (count>1 || (count && !v)) { unsupported("render target count"); return; }
        bind(rt,count?v[0]:nullptr); bind(ds,z);
    }

}
