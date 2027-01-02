// OpenDX DRI stub generator SHA-256: 2a939a4ea6c5c220c4e456efa1b35dfb2d3bfd80ea23b1abcb27f307da5ab318
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
