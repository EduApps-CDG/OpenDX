#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::DrawInstanced on the retained native object. */
void Context::nativeDrawInstanced(UINT count,UINT instances,UINT first,UINT firstInstance) {
        if (instances!=1 || firstInstance) { unsupported("instanced drawing"); return; } Draw(count,first);
    }

}
