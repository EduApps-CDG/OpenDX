// OpenDX DRI stub generator SHA-256: 5f4838e0380491e92d0b162fafea90291786bbbe0d1d03d3ec2039155b7e17c2
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
