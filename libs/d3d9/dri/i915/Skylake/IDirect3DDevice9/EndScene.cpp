// OpenDX DRI stub generator SHA-256: 93d2b65c69989c720b16b129d4d3555450abd248b3f8b1abce53b5f7a7fde656
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::i915::Skylake
