// OpenDX DRI stub generator SHA-256: 27563406fc8e853d1355f81d7fa4645520314164172c89a526f4f2c4d3f223f9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
