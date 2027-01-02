// OpenDX DRI stub generator SHA-256: fb50cf2e21d9a1c41ebdd6734446613c3960cefd816db98b11418c2d8e74c6bf
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
