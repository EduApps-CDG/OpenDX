// OpenDX DRI stub generator SHA-256: 836af563f6f0aba41474d430e5747229824528dfff2aadd24d20bba79f53bd97
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3D9::GetDeviceCaps. */
HRESULT WINAPI IDirect3D9Stub::GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_GetDeviceCaps(receiver, adapter, type, caps);
}

} // namespace odx::dri::d3d9::xe::Gen12
