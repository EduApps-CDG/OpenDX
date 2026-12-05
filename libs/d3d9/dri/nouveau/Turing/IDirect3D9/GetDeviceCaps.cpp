// OpenDX DRI stub generator SHA-256: a0ce95ed8d6f64a0f1b037e9054fb0a2f9779c333caf6b3221db03fd71f5a1dd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3D9::GetDeviceCaps. */
HRESULT WINAPI IDirect3D9Stub::GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_GetDeviceCaps(receiver, adapter, type, caps);
}

} // namespace odx::dri::d3d9::nouveau::Turing
