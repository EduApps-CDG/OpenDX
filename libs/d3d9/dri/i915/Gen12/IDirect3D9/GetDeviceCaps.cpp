// OpenDX DRI stub generator SHA-256: f4576a15a05abf57d9a45957c8c2e0206db0d4996d5841b670c8cadf063023f1
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3D9::GetDeviceCaps to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3D9Stub::GetDeviceCaps(receiver, adapter, type, caps);
}

} // namespace odx::dri::d3d9::i915::Gen12
