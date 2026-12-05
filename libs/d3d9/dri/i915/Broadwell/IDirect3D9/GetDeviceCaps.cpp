// OpenDX DRI stub generator SHA-256: a7021fd99b35cdd1be0d00faefc5747bbc8ab6efec1e5c8dbd4f6e8aa702d6c1
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3D9::GetDeviceCaps to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3D9Stub::GetDeviceCaps(receiver, adapter, type, caps);
}

} // namespace odx::dri::d3d9::i915::Broadwell
