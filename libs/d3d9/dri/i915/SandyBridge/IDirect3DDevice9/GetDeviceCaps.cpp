// OpenDX DRI stub generator SHA-256: 013fd44d0b31331091518a270b2271624b44f65c569af9951a1d73b7806dd983
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::GetDeviceCaps. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_GetDeviceCaps(receiver, caps);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
