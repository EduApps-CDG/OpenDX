// OpenDX DRI stub generator SHA-256: 493d37fe5a564904bf2719fe4e67bc398ead2e421665c894570e0727fb681314
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::SetTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, IDirect3DBaseTexture9 * texture) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::SetTexture(native, sampler, texture);
}

} // namespace odx::dri::d3d9::xe::Xe3
