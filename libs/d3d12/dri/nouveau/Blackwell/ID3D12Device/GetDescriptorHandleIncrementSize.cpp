// OpenDX DRI stub generator SHA-256: 75c595e0e74a0362b65820d361175c10689855cf9347f05f418c31bffea32ee0
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Device::GetDescriptorHandleIncrementSize to the previous GPU generation. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::ID3D12Device& receiver, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DeviceStub::GetDescriptorHandleIncrementSize(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
