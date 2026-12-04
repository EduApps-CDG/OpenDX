// OpenDX DRI stub generator SHA-256: a8d6f3d0123581314e347ac5be27ad4e7677a0b75e59c204444e27c054958005
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
