// OpenDX DRI stub generator SHA-256: e66f2da9fd220df1134379b149f262c9c8d19b992babcdd34237e581bcbf7878
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::Reset(receiver, parameters);
}

} // namespace odx::dri::d3d9::i915::Broadwell
