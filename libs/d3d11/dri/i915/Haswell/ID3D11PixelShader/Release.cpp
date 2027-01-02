// OpenDX DRI stub generator SHA-256: efaae7e95f7fd50ccb0dcfe40b1ec946166da09cf24572b9cbf39ba5c71c5dbc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
