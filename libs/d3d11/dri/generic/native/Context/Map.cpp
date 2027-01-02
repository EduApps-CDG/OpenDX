#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::Map on the retained native object. */
HRESULT Context::nativeMap(ID3D11Resource* resource,UINT sub,D3D11_MAP type,UINT flags,D3D11_MAPPED_SUBRESOURCE* out) {
        if (!out) return E_INVALIDARG;
        *out={}; auto* b=dynamic_cast<Buffer*>(resource);
        if (!b || b->state!=state || b->mapped || sub || flags || b->desc.Usage!=D3D11_USAGE_DYNAMIC ||
            type!=D3D11_MAP_WRITE_DISCARD) return E_INVALIDARG;
        // Discard invalidates prior bytes without reallocating a currently retained pointer.
        std::fill(b->bytes.begin(),b->bytes.end(),0); b->mapped=true;
        *out={b->bytes.data(),b->desc.ByteWidth,b->desc.ByteWidth}; return S_OK;
    }

}
