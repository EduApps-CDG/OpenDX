// OpenDX DRI stub generator SHA-256: adcdc036a23fb8666d8f4c090eaa68bb76a58690fa6e82044acf3fa8dd2e8e6e
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::i915::Broadwell
