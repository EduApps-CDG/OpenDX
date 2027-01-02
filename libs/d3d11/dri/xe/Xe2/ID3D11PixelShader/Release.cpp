// OpenDX DRI stub generator SHA-256: 379e11122cd1f449166b33996351de787730ed3ad1afc08ac9c4a017047c05c4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
