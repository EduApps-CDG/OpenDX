#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::RSSetScissorRects on the retained native object. */
void Context::nativeRSSetScissorRects(UINT count,const RECT* r) {
        if (count!=1 || !r) { unsupported("scissor count"); return; } scissor=*r;
    }

}
