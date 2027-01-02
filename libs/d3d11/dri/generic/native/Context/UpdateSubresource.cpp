#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::UpdateSubresource on the retained native object. */
void Context::nativeUpdateSubresource(ID3D11Resource* resource,UINT sub,const D3D11_BOX* box,const void* data,UINT pitch,UINT) {
        if (!data || sub || box) { unsupported("partial subresource update"); return; }
        if (auto* b=dynamic_cast<Buffer*>(resource); b && b->state==state && b->desc.Usage==D3D11_USAGE_DEFAULT && !b->mapped) {
            std::memcpy(b->bytes.data(),data,b->bytes.size()); return;
        }
        if (auto* t=dynamic_cast<Texture*>(resource); t && t->state==state && t->desc.Usage==D3D11_USAGE_DEFAULT && upload(*t,data,pitch)) return;
        unsupported("UpdateSubresource invalid resource");
    }

}
