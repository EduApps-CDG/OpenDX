// OpenDX DRI stub generator SHA-256: f6ae3714876b4eae3f58499afa84145bc866f2126a1b4bbab7e83ea13742a665
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::SetTransform. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTransform(receiver, state, matrix);
}

} // namespace odx::dri::d3d9::nouveau::Turing
