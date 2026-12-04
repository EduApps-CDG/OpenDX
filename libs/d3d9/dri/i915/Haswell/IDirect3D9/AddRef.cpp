// OpenDX DRI stub generator SHA-256: de38f07f5b42ec204e4d7dc10ae37dd126bdafea9e578ee2745aebb604599b40
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
