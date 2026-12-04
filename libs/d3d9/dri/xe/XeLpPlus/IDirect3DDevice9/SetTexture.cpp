// OpenDX DRI stub generator SHA-256: 81e9d5cb48970f0dbabf884095a2a4179c039cf99318718efdc735a56be33107
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::SetTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, IDirect3DBaseTexture9 * texture) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::SetTexture(native, sampler, texture);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
