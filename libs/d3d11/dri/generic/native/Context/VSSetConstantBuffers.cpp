#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::VSSetConstantBuffers on the retained native object. */
void Context::nativeVSSetConstantBuffers(UINT first,UINT count,ID3D11Buffer* const* values) {
        if (first || count!=1 || !values) { unsupported("VS constant buffer range"); return; }
        auto* b=dynamic_cast<Buffer*>(values[0]);
        if (b && b->desc.BindFlags!=D3D11_BIND_CONSTANT_BUFFER) { unsupported("constant buffer type"); return; }
        bind(constants,values[0]);
    }

}
