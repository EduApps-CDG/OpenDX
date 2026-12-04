// OpenDX DRI stub generator SHA-256: fd621490f2c66f17c816c038dc7b66b6a4249116880a865d06f945444c01491f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Device::GetDescriptorHandleIncrementSize to the previous GPU generation. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::ID3D12Device& receiver, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DeviceStub::GetDescriptorHandleIncrementSize(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
