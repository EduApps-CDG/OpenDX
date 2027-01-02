// OpenDX DRI stub generator SHA-256: eaebca642a4ff16973b10fa823c65fe74d0d19af3b9dc64bf32e1cbed5fa4381
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11VertexShader::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::QueryInterface(::ID3D11VertexShader& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11VertexShaderStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Gen12
