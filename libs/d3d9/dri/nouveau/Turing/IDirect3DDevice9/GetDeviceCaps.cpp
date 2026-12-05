// OpenDX DRI stub generator SHA-256: 234417a99f0766894ec77359c1519a328e6519a8ac0ed0448f6bc9a4a4a49c3b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::GetDeviceCaps. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_GetDeviceCaps(receiver, caps);
}

} // namespace odx::dri::d3d9::nouveau::Turing
