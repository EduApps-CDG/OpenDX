// OpenDX DRI stub generator SHA-256: 13bd36b6dd02a40104add69cdf15aa6959b0371dce9c1293726f49102cd09cc9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3D9::GetDeviceCaps. */
HRESULT WINAPI IDirect3D9Stub::GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_GetDeviceCaps(receiver, adapter, type, caps);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
