// OpenDX DRI stub generator SHA-256: f9df303d42bc1bbd876e51358f4fa2fe98e9ff9c4d0904c7bc623ef02d9b1c1f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::SetTexture. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::IDirect3DDevice9& receiver, unsigned long sampler, IDirect3DBaseTexture9 * texture) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTexture(receiver, sampler, texture);
}

} // namespace odx::dri::d3d9::nouveau::Turing
