// OpenDX DRI stub generator SHA-256: e146abb8beb3b5fc56ae162fa7c08a3dc97fd05d4490b1cc734347dbe28b705e
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
