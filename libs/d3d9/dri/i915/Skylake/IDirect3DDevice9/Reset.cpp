// OpenDX DRI stub generator SHA-256: 397cd606cfb4ee1b2747e1f6cf472f5827dfeb0d0fcf70b916739856f0acb105
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::i915::Skylake
