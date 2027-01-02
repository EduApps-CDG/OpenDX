#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::CreateSamplerState implementation after DRI dispatch. */
HRESULT Device::nativeCreateSamplerState(const D3D11_SAMPLER_DESC* d,ID3D11SamplerState** out) {
    if (out) *out=nullptr;
    if (!d || d->Filter!=D3D11_FILTER_MIN_MAG_LINEAR_MIP_POINT || d->AddressU!=D3D11_TEXTURE_ADDRESS_CLAMP ||
        d->AddressV!=D3D11_TEXTURE_ADDRESS_CLAMP || d->AddressW!=D3D11_TEXTURE_ADDRESS_CLAMP || d->MipLODBias ||
        d->MinLOD>0 || d->MaxLOD<0 || d->MaxAnisotropy>1 || d->ComparisonFunc!=D3D11_COMPARISON_ALWAYS) return E_INVALIDARG;
    return make<Sampler>(out,this,state,*d);
}

}
