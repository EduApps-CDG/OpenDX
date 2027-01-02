// OpenDX DRI stub generator SHA-256: d57c8e262b1c2fbe963c28b9e3abd5764fab7a56616b987d16d7454ef4b87486
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
