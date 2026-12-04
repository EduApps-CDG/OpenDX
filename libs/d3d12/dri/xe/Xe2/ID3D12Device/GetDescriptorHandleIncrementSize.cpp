// OpenDX DRI stub generator SHA-256: ed16c89478696927232c8986156b939c6bfec5a4371de7c9bf6e1227b5f91f79
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Device::GetDescriptorHandleIncrementSize to the previous GPU generation. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::odx::dri::NativeCall<unsigned int> native, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12DeviceStub::GetDescriptorHandleIncrementSize(native, stubArg0);
}

} // namespace odx::dri::d3d12::xe::Xe2
