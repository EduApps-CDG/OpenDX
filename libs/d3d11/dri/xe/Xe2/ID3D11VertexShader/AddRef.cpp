// OpenDX DRI stub generator SHA-256: e1d57e54dd1215d11cd541042ff6216291e4a3f3fb81d7bb5504b3d83d6ab49b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
