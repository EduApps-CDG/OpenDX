// OpenDX DRI stub generator SHA-256: 5ca4f80ae68bb7bd44df1082dba00cdb9b1c92090578cba933adbc4690e338ef
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::GetDeviceCaps to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::GetDeviceCaps(receiver, caps);
}

} // namespace odx::dri::d3d9::i915::Broadwell
