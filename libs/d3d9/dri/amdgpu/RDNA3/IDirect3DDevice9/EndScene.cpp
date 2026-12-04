// OpenDX DRI stub generator SHA-256: c6c625482473fa22628c68d69fa552b2c4c311df734311b87ad8873cc9de31cc
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
