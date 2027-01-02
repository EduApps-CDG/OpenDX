// OpenDX DRI stub generator SHA-256: 4d19ed041915dff0e7ba38a56b5b1c6d03fb12116e6c7df7eb83392d8186d3c6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
