// OpenDX DRI stub generator SHA-256: c5b2925c4381776c5c9fcf4a367a83b919a7e5ea0ced4829399a952b748e427f
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::SetTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, IDirect3DBaseTexture9 * texture) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::SetTexture(native, sampler, texture);
}

} // namespace odx::dri::d3d9::xe::Xe2
