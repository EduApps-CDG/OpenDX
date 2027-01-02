// OpenDX DRI stub generator SHA-256: 3465be06f4a60095b0a901a05526fbc892dac647fd2673ea3fb927207dc9b6d0
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
