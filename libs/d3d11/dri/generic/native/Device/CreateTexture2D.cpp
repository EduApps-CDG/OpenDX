#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::CreateTexture2D implementation after DRI dispatch. */
HRESULT Device::nativeCreateTexture2D(const D3D11_TEXTURE2D_DESC* d,const D3D11_SUBRESOURCE_DATA* initial,ID3D11Texture2D** out) {
    if (out) *out=nullptr;
    if (!d || !d->Width || !d->Height || d->MipLevels!=1 || d->ArraySize!=1 || d->SampleDesc.Count!=1 ||
        d->SampleDesc.Quality || d->MiscFlags || d->CPUAccessFlags) return E_INVALIDARG;
    const bool sample=d->Format==DXGI_FORMAT_B8G8R8A8_UNORM && d->BindFlags==D3D11_BIND_SHADER_RESOURCE &&
        d->Width<=1024 && d->Height<=1024 && (d->Usage==D3D11_USAGE_DEFAULT || d->Usage==D3D11_USAGE_IMMUTABLE);
    const bool depth=d->Format==DXGI_FORMAT_D24_UNORM_S8_UINT && d->BindFlags==D3D11_BIND_DEPTH_STENCIL &&
        d->Width<=16384 && d->Height<=16384 && d->Usage==D3D11_USAGE_DEFAULT && !initial;
    if ((!sample && !depth) || (sample && d->Usage==D3D11_USAGE_IMMUTABLE && !initial) ||
        (initial && (!initial->pSysMem || initial->SysMemPitch<uint64_t(d->Width)*4))) return E_INVALIDARG;
    const auto r=make<Texture>(out,this,state,*d);
    if (r==S_OK && initial) upload(*static_cast<Texture*>(*out),initial->pSysMem,initial->SysMemPitch);
    return r;
}

}
