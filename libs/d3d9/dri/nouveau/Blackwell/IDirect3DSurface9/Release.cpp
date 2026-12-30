// OpenDX DRI stub generator SHA-256: 4847781cadb9e7a5dfbd1e5bc8e4dc37d00708976dbf15c0215223b1e40bce8f
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
