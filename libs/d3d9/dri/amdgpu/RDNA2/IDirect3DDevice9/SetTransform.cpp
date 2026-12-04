// OpenDX DRI stub generator SHA-256: a3e8b118409587ecbb20e37466d7d8dcd1c399d13b0c2dd5641c4562b32e018b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::SetTransform. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTransform(receiver, state, matrix);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
