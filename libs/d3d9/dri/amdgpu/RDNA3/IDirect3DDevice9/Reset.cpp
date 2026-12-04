// OpenDX DRI stub generator SHA-256: a2654b42c79a1d8e248c9517fca585a5613151ff062ca5b304748599bd7a2cc3
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::Reset(receiver, parameters);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
