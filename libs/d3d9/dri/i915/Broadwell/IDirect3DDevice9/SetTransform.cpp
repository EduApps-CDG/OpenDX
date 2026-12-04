// OpenDX DRI stub generator SHA-256: 019fa3afcc3df1967e3fba718029421b64deade9757948c45c74442f7b49a565
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::SetTransform to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::SetTransform(receiver, state, matrix);
}

} // namespace odx::dri::d3d9::i915::Broadwell
