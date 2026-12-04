// OpenDX DRI stub generator SHA-256: 0a19e63bf2b07b1ed6129ede006f74642f4e9d3163233c1165b09308c97b2403
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
