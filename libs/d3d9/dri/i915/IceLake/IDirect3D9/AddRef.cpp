// OpenDX DRI stub generator SHA-256: b628fbe4b4dfa0b2db5f24acaeaf0051d739c17af38e557a55e1e9fc324aa8bc
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
