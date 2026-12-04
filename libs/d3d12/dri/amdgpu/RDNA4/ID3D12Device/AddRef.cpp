// OpenDX DRI stub generator SHA-256: 9999356658dffa1f3b6fd694abb8f9fab37edb82a7009dd9b53b3b09240e115b
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
