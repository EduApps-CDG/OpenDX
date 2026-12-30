// OpenDX DRI stub generator SHA-256: 5ebe56352b37568b471fe142a43a0f484e875beed415c8b618c8dd3954a87faf
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
