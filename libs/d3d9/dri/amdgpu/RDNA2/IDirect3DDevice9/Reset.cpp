// OpenDX DRI stub generator SHA-256: 17dd092021b1d669484bbaf43615b04fdc0e7fc54aee5a58c56937fa9d0ffc5d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::Reset. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Reset(receiver, parameters);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
