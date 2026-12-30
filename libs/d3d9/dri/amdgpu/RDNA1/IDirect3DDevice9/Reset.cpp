// OpenDX DRI stub generator SHA-256: 848443d5f15b1fb04020dc43f22b00ec3ee74df1a1012249360fdbacd4110192
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DDevice9Stub::Reset(receiver, parameters);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
