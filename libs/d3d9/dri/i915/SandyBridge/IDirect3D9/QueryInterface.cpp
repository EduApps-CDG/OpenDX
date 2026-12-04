// OpenDX DRI stub generator SHA-256: 87a0306c52ec763933230fd31d9e218c5bc994a64d64a1e3a09d59b9f5181df4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3D9::QueryInterface. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_QueryInterface(receiver, riid, ppvObj);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
