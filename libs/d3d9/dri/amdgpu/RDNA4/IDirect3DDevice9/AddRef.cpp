// OpenDX DRI stub generator SHA-256: ad36811cca2d66cdf7146d8bd2127f9db3f47a89557e4e5d9b81d168d07f0c12
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
