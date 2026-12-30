// OpenDX DRI stub generator SHA-256: 6afa5e9005a7c0502927812c013f1dbc69a2582c8a51654db7bbdcc95268ddd5
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
