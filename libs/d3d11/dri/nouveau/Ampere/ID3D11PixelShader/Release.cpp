// OpenDX DRI stub generator SHA-256: 6a3aae0f02877656858b9a5e53d04598072a63b2bcb42ef21dc7759476534c14
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
