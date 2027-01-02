#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::PSSetShaderResources on the retained native object. */
void Context::nativePSSetShaderResources(UINT first,UINT count,ID3D11ShaderResourceView* const* values) {
        if (first || count!=1 || !values) { unsupported("PS resource range"); return; } bind(srv,values[0]);
    }

}
