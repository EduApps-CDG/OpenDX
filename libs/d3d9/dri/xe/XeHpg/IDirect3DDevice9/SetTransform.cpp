// OpenDX DRI stub generator SHA-256: 56cb168b4474dc61c7962b8d64d571f5e90cdc5f9fae1eb964edd944e95b3981
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DDevice9::SetTransform to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::odx::dri::NativeCall<HRESULT> native, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DDevice9Stub::SetTransform(native, state, matrix);
}

} // namespace odx::dri::d3d9::xe::XeHpg
