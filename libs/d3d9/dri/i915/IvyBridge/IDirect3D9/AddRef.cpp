// OpenDX DRI stub generator SHA-256: f0f4f0522ba616c4ba512faecdb0ea98fc946607301cec3983d3813b3599a314
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
