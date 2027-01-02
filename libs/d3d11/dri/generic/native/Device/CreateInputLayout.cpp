#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::CreateInputLayout implementation after DRI dispatch. */
HRESULT Device::nativeCreateInputLayout(const D3D11_INPUT_ELEMENT_DESC* d,UINT count,const void* bytes,SIZE_T size,ID3D11InputLayout** out) {
    if (out) *out=nullptr;
    if (!d || count!=2) return E_INVALIDARG;
    constexpr const char* names[]{"POSITION","TEXCOORD"};
    constexpr DXGI_FORMAT formats[]{DXGI_FORMAT_R32G32B32_FLOAT,DXGI_FORMAT_R32G32_FLOAT};
    for (unsigned i=0;i<2;++i) {
        if (!d[i].SemanticName || std::strcmp(d[i].SemanticName,names[i]) || d[i].SemanticIndex || d[i].Format!=formats[i] ||
            d[i].InputSlot || d[i].AlignedByteOffset!=i*12 || d[i].InputSlotClass!=D3D11_INPUT_PER_VERTEX_DATA || d[i].InstanceDataStepRate) return E_INVALIDARG;
    }
    try {
        shader::VertexProgram p;
        if (!Decoder{}.vertex({bytes,size},p)) return E_INVALIDARG;
        return make<Layout>(out,this,state);
    } catch (const std::bad_alloc&) { return E_OUTOFMEMORY; }
}

}
