// OpenDX DRI stub generator SHA-256: f2a4e35ddb9560ddf104e627d08db3cebc18b244aabc3eb1a74b4e4e1ea7d3c8
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantB to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, const bool * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::SetPixelShaderConstantB(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
