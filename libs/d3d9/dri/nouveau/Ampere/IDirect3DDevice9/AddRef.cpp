// OpenDX DRI stub generator SHA-256: 1f396d9f7cee0b18c9ebfd85ec16285656b092b92a0ac50759bb96defa24f5d4
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
