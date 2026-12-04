// OpenDX DRI stub generator SHA-256: 8a2ea6e961780626d05b3c746d912deca077375006b4b939ce3421bb7d995a9a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::QueryInterface(::IDirect3DDevice9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::xe::XeLpg
