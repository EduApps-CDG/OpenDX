// OpenDX DRI stub generator SHA-256: 89a90dc5ae7c753ef0e44822a14a50d1c55d12b9257d6cbc4f8aecafa2f0a109
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::Reset. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Reset(receiver, parameters);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
