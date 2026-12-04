// OpenDX DRI stub generator SHA-256: 3ce3fb0166863cd6c2522f4ae53e059c2a0ed89cc57ab9fdef67220c796a4324
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
