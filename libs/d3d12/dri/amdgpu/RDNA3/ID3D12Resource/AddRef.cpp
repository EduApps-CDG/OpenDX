// OpenDX DRI stub generator SHA-256: 2f17b88c6cad656095117a0f4a0b6a75e4eed03e7847728887eaa4feb58ef324
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
