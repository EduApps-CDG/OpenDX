// OpenDX DRI stub generator SHA-256: a4770901f25e73160c2748e038e47ca21950b82b5e81571c5a773bfacf8b7ff0
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3D9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3D9Stub::QueryInterface(receiver, riid, ppvObj);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
