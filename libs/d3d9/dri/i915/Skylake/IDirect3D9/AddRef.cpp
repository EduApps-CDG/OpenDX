// OpenDX DRI stub generator SHA-256: 35f3805a2d4d30b4132b38913d9e71b60389c2ea77d7b4788c93ddc834abf755
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
