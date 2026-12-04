// OpenDX DRI stub generator SHA-256: acbcf8a59dba0aaed7039c83c190411bf81932e9cbef4b28dcf2f6d145194d3a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DBaseTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DBaseTexture9Stub::QueryInterface(::IDirect3DBaseTexture9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DBaseTexture9Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::xe::Xe2
