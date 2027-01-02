// OpenDX DRI stub generator SHA-256: c1d675291bee0166adcbab441514957f32a6cd661731a1ca6f171ee562e81eff
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
