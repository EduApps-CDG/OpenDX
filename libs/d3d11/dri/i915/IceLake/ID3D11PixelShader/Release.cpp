// OpenDX DRI stub generator SHA-256: 3e04d8992e186467410e632ad032be39335b555d667a2a0b646c270ce7dbd6c3
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
