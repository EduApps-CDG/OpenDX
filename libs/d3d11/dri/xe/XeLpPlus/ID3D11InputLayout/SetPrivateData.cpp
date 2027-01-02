// OpenDX DRI stub generator SHA-256: 783c424c68794df15ad6ee0b411b2158b3ef0440d15cd9bf9f4cae9e61c7dff0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11InputLayout::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::SetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11InputLayoutStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
