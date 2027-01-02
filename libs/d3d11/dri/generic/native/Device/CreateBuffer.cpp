#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::CreateBuffer implementation after DRI dispatch. */
HRESULT Device::nativeCreateBuffer(const D3D11_BUFFER_DESC* d,const D3D11_SUBRESOURCE_DATA* initial,ID3D11Buffer** out) {
    if (out) *out=nullptr;
    if (!d || !d->ByteWidth || d->ByteWidth>64u*1024u*1024u || d->MiscFlags || d->StructureByteStride ||
        (d->BindFlags!=D3D11_BIND_VERTEX_BUFFER && d->BindFlags!=D3D11_BIND_CONSTANT_BUFFER) ||
        (d->BindFlags==D3D11_BIND_CONSTANT_BUFFER && (d->ByteWidth%16 || d->ByteWidth>65536)) ||
        (d->Usage<D3D11_USAGE_DEFAULT || d->Usage>D3D11_USAGE_DYNAMIC) || (d->Usage==D3D11_USAGE_DYNAMIC?d->CPUAccessFlags!=D3D11_CPU_ACCESS_WRITE:d->CPUAccessFlags!=0) ||
        (d->Usage==D3D11_USAGE_IMMUTABLE && (!initial || !initial->pSysMem)) || (initial && !initial->pSysMem)) return E_INVALIDARG;
    const auto r=make<Buffer>(out,this,state,*d);
    if (r==S_OK && initial) std::memcpy(static_cast<Buffer*>(*out)->bytes.data(),initial->pSysMem,d->ByteWidth);
    return r;
}

}
