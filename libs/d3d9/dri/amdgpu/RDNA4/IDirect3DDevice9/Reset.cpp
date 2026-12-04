// OpenDX DRI stub generator SHA-256: 13eb813ac73250f16183435a1897f72ceedfded3d2b3aed757d73bb9287a5cbd
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
