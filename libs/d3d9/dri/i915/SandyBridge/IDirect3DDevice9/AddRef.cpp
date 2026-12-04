// OpenDX DRI stub generator SHA-256: 88335da2b29f0e26f8f67622daaa549fcf91b9042da350c4d7d3209f879b90b1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::AddRef. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
