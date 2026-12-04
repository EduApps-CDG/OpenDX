// OpenDX DRI stub generator SHA-256: 9438c5daeccff25b37559de52de36c2ee25a7192a970184420e1c40e0b6fa2d5
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
