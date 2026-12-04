// OpenDX DRI stub generator SHA-256: b2399ce7a6ff173a3a0fb456646cb296e8c69c31cb9fea846c203940b863d8f5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3D9::AddRef. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
