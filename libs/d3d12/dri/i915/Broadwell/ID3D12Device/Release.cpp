// OpenDX DRI stub generator SHA-256: 674fdaa599b53c49e840aca4ffffbccbf58f93a6e27e34661a945c0855b4e1ca
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
