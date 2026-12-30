// OpenDX DRI stub generator SHA-256: d8543d512b8eddb72c30b6da700fb2ddf59beafe67ede594262c56cd04f3d484
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
