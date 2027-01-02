#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::CreatePixelShader implementation after DRI dispatch. */
HRESULT Device::nativeCreatePixelShader(const void* b,SIZE_T n,ID3D11ClassLinkage* linkage,ID3D11PixelShader** out) {
    if (out) *out=nullptr;
    try {
        if (linkage || !Decoder{}.pixel({b,n})) return E_INVALIDARG;
        return make<Ps>(out,this,state);
    } catch (const std::bad_alloc&) { return E_OUTOFMEMORY; }
}

}
