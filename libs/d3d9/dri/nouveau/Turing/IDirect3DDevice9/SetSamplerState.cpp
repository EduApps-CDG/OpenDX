// OpenDX DRI stub generator SHA-256: b6789fe1dcf3e6823e68f02cf6c9d42592a4e5fd25032f79f0a5c0527ad994ce
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::SetSamplerState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetSamplerState(receiver, sampler, state, value);
}

} // namespace odx::dri::d3d9::nouveau::Turing
