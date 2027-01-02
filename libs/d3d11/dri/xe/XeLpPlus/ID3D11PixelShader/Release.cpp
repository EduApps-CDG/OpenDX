// OpenDX DRI stub generator SHA-256: 980ad9c7dbad4af9c4280616b4a14d1c20cff7c2b50d17391e2d1cdfccb503c6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
