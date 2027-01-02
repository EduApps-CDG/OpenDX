#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::PSSetSamplers on the retained native object. */
void Context::nativePSSetSamplers(UINT first,UINT count,ID3D11SamplerState* const* values) {
        if (first || count!=1 || !values) { unsupported("PS sampler range"); return; } bind(sampler,values[0]);
    }

}
