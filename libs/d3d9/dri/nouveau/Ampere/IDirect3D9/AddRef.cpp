// OpenDX DRI stub generator SHA-256: c9e1aa38ccc3c63b61101c0b18923030b26d2b1b2b5b16619c4edee3ef0098b1
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
