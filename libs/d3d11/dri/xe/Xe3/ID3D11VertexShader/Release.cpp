// OpenDX DRI stub generator SHA-256: 63a8f9e9c155c56cf557f7fba9efcd0939300b86e2b315260dd11e2fedb5f0c7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
