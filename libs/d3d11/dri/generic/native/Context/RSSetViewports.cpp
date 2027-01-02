#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::RSSetViewports on the retained native object. */
void Context::nativeRSSetViewports(UINT count,const D3D11_VIEWPORT* v) {
        if (count!=1 || !v) { unsupported("viewport count"); return; } viewport=*v;
    }

}
