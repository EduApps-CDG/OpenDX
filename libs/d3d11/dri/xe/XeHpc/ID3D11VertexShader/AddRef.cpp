// OpenDX DRI stub generator SHA-256: 17caf7b041560a9dd2ee32127f3f074e80e045481a63bbc361ef1c9a93f9dbc2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
