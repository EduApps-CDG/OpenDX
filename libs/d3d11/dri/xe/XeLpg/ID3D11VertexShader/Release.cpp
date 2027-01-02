// OpenDX DRI stub generator SHA-256: aa04c51b71055ddb6e2f06bdcfacba548fe05ac132360e0e7fe0dcb1c253560f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
