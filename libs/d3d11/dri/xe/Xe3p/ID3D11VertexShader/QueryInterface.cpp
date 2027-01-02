// OpenDX DRI stub generator SHA-256: f029c361f0d0f4212374c5e917b1022dd76dded8c40202ab324f80cf9782e64e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11VertexShader::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::QueryInterface(::ID3D11VertexShader& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11VertexShaderStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Xe3p
