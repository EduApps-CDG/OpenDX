// OpenDX DRI stub generator SHA-256: 6cc5d046b8e13cdbf2d34acbff521ceee0b70d44cec73e129cf12757f8dcbee5
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
