#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::CreateDepthStencilState implementation after DRI dispatch. */
HRESULT Device::nativeCreateDepthStencilState(const D3D11_DEPTH_STENCIL_DESC* d,ID3D11DepthStencilState** out) {
    if (out) *out=nullptr;
    if (!d || !d->DepthEnable || d->DepthWriteMask!=D3D11_DEPTH_WRITE_MASK_ALL || d->DepthFunc!=D3D11_COMPARISON_LESS_EQUAL || d->StencilEnable) return E_INVALIDARG;
    return make<Depth>(out,this,state,*d);
}

}
