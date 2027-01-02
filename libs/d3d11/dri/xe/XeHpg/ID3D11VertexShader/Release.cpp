// OpenDX DRI stub generator SHA-256: 17196cf2d0e3e497836c862470581310c908bdb8e543ba0c9a002597a8967016
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
