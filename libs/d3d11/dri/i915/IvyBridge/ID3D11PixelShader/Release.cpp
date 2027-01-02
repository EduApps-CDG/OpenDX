// OpenDX DRI stub generator SHA-256: 53091b95f4175e30896ad03a6ea595642744de98b5c4498ae2d24849d8e1f77a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
