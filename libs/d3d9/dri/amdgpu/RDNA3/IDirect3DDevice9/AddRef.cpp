// OpenDX DRI stub generator SHA-256: c4f0038bafbac09ab94a7542780af284fe4201429d5763e3c61b233b05defc42
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
