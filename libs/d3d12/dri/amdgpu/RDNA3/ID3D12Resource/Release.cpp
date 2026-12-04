// OpenDX DRI stub generator SHA-256: a16c850a6a60175bb3aa5678a262a135608ce7f168ce6fae2cb7acd115a5cbcc
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
