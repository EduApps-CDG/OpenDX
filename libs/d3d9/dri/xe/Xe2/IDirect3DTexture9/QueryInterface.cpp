// OpenDX DRI stub generator SHA-256: 3eccbd994fe75d5eaabbc63ed898a8c387598dc5a948cf885569567d161251b2
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DTexture9Stub::QueryInterface(::IDirect3DTexture9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DTexture9Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::xe::Xe2
