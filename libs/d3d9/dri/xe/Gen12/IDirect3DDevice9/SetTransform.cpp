// OpenDX DRI stub generator SHA-256: 848366de337ad773ea1c25254f4fd99ed03a77227a9671ec3f01a50ed6463cfd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::SetTransform. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTransform(receiver, state, matrix);
}

} // namespace odx::dri::d3d9::xe::Gen12
