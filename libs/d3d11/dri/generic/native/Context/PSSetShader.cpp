#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::PSSetShader on the retained native object. */
void Context::nativePSSetShader(ID3D11PixelShader* v,ID3D11ClassInstance* const* instances,UINT count) {
        if (count || instances) { unsupported("PS class linkage"); return; } bind(ps,v);
    }

}
