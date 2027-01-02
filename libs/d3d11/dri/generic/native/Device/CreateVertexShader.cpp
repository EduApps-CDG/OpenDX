#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::CreateVertexShader implementation after DRI dispatch. */
HRESULT Device::nativeCreateVertexShader(const void* b,SIZE_T n,ID3D11ClassLinkage* linkage,ID3D11VertexShader** out) {
    if (out) *out=nullptr;
    try {
        shader::VertexProgram p;
        if (linkage || !Decoder{}.vertex({b,n},p)) return E_INVALIDARG;
        const auto r=make<Vs>(out,this,state);
        if (r==S_OK) static_cast<Vs*>(*out)->program=std::move(p);
        return r;
    } catch (const std::bad_alloc&) { return E_OUTOFMEMORY; }
}

}
