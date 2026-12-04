// OpenDX DRI stub generator SHA-256: b2325b0c9ecf7905aac1f9defd930ac5d61ec6436370a86f7e00d0adb4be38d0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::SetSamplerState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetSamplerState(receiver, sampler, state, value);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
