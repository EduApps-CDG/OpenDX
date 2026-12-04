// OpenDX DRI stub generator SHA-256: f92e58b0698471025e0ca5d9f7b1d80d34aaa5c38dcd9cfc57d6c430df3944b1
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Device::GetDescriptorHandleIncrementSize to the previous GPU generation. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::odx::dri::NativeCall<unsigned int> native, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DeviceStub::GetDescriptorHandleIncrementSize(native, stubArg0);
}

} // namespace odx::dri::d3d12::xe::Xe3
