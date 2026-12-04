// OpenDX DRI stub generator SHA-256: 5affacb55d0c76832e77c878558f3c97364c56511cbadda081f9979d03fd8ccc
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
