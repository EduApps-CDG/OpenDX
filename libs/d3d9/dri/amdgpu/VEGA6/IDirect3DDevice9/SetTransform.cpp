// OpenDX DRI stub generator SHA-256: 255d1e23e8a02a08a59592bba0fa1ec3a688964555e376ade5613e80843d2dd1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::SetTransform. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTransform(receiver, state, matrix);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
