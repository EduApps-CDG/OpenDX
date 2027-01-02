#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::Unmap on the retained native object. */
void Context::nativeUnmap(ID3D11Resource* resource,UINT sub) {
        auto* b=dynamic_cast<Buffer*>(resource);
        if (!b || b->state!=state || !b->mapped || sub) { unsupported("Unmap invalid resource"); return; }
        b->mapped=false;
    }

}
