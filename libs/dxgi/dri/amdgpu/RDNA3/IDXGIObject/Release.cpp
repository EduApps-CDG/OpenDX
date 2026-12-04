// OpenDX DRI stub generator SHA-256: 565f657ee7ccc0752c4b5776d352e3bc81920ef87f758f86c07250b99035b0ef
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
