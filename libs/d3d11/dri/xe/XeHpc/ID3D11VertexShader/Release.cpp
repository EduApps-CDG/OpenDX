// OpenDX DRI stub generator SHA-256: e046b1e5829f6eafc5730e961418a7905c0e1f252b762398b5e99d8dcdb5c958
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
