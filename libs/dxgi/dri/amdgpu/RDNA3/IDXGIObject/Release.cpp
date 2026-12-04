// OpenDX DRI stub generator SHA-256: 94d2a2b37addc58e46cdd24d7c831830fb32aa1939ceac5d70c4ef130b6eb497
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
