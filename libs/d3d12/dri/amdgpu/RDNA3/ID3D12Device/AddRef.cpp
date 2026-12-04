// OpenDX DRI stub generator SHA-256: fb4bbd24ead269085eb9d915ee70d7e43c9339ef10d68aa9e33180322e856ef3
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
