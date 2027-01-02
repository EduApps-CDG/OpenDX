// OpenDX DRI stub generator SHA-256: 95f881cbe236125968aad99f817eb147a2ba69af27a3db427a2dcf19c7f14f2f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
