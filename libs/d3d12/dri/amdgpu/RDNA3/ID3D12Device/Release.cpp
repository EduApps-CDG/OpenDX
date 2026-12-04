// OpenDX DRI stub generator SHA-256: a9a29edbb2fd4592501f12bd3fc774f072d617e50476e2aff59cdbda550dddaa
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
