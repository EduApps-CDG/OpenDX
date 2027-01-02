// OpenDX DRI stub generator SHA-256: 904789d70a44ea78dbc68ddf2c89acad74f66f2923a65e3c8641e7c9fc528342
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
