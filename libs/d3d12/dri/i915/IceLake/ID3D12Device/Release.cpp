// OpenDX DRI stub generator SHA-256: 356e0b22409ca25761606b1063012a4e278372b740222082a53f97c97b01af44
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
