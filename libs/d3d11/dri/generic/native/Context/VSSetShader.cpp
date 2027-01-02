#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::VSSetShader on the retained native object. */
void Context::nativeVSSetShader(ID3D11VertexShader* v,ID3D11ClassInstance* const* instances,UINT count) {
        if (count || instances) { unsupported("VS class linkage"); return; } bind(vs,v);
    }

}
