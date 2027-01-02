#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::IASetVertexBuffers on the retained native object. */
void Context::nativeIASetVertexBuffers(UINT first,UINT count,ID3D11Buffer* const* v,const UINT* strides,const UINT* offsets) {
        if (first || count!=1 || !v || !strides || !offsets) { unsupported("vertex buffer range"); return; }
        auto* b=dynamic_cast<Buffer*>(v[0]);
        if (b && b->desc.BindFlags!=D3D11_BIND_VERTEX_BUFFER) { unsupported("vertex buffer type"); return; }
        if (bind(vertices,v[0])) { stride=*strides; offset=*offsets; }
    }

}
