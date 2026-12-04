// OpenDX DRI stub generator SHA-256: 6987047b6bd55aa283978b77e8dc0a10b55e36e723dd012437414266108247e2
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::SetTransform to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::odx::dri::NativeCall<HRESULT> native, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::SetTransform(native, state, matrix);
}

} // namespace odx::dri::d3d9::i915::IceLake
