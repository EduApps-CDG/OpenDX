// OpenDX DRI stub generator SHA-256: 4bc0bb355637e81af9c78fc14f20efb4f593445224ad4b57201f37303dbf3f7e
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
