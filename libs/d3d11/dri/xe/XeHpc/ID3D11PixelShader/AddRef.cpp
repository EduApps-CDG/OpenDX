// OpenDX DRI stub generator SHA-256: 7822536df350723498acea3a92a081f6c6d5c91255d10d6d5872da8676150ec1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
