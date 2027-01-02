// OpenDX DRI stub generator SHA-256: 296491cc367aac086c1ac964dcc8ff576abe36f3198fa78d41a6f51803418016
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
