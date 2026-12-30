// OpenDX DRI stub generator SHA-256: 1317aa29efdda16562cc9fd92e9636798ff7abd4aacf36f06f1728ae229d27f4
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::SetRenderTarget to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderTarget(::IDirect3DDevice9& receiver, unsigned long index, IDirect3DSurface9 * surface) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::SetRenderTarget(receiver, index, surface);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
