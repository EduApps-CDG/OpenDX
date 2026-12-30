// OpenDX DRI stub generator SHA-256: 4e578f6eb9eeee692c743e0c55a61e50c80b14b727a34a7d01228c9c7c050e22
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
