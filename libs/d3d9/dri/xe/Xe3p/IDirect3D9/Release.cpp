// OpenDX DRI stub generator SHA-256: e7542b0e4f93e2dc67b17a4e09e05af6e78694f096588181cf9b019a09b55965
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
