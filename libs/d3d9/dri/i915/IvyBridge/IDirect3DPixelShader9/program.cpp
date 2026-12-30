// OpenDX DRI stub generator SHA-256: de5331b105257ceac83356fe77a9dec8f84cda5bfef4a0e9ab2b2618f6df8844
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
