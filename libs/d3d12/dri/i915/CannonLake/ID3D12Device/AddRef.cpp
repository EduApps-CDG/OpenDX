// OpenDX DRI stub generator SHA-256: 295c5202e638a9a50cd2c4dfa25e55a869d421a64e74a8f5c8593ebe56d26ff7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
