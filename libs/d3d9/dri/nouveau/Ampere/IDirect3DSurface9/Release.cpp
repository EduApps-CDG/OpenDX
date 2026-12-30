// OpenDX DRI stub generator SHA-256: 7af39d436a5f854330b7f8658634c5934856a1a6209190d0989ded08d3ea28ae
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
