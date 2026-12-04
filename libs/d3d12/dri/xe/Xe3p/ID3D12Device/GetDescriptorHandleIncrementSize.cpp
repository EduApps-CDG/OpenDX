// OpenDX DRI stub generator SHA-256: fdb187ccb689f1dd2fed0f1b359a8631c1f5e49bb5a7039342757492d3979ce7
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Device::GetDescriptorHandleIncrementSize to the previous GPU generation. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::odx::dri::NativeCall<unsigned int> native, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12DeviceStub::GetDescriptorHandleIncrementSize(native, stubArg0);
}

} // namespace odx::dri::d3d12::xe::Xe3p
