// OpenDX DRI stub generator SHA-256: 850c2560a98319dc72e11e120c73c4aefeb1465b2b740ea83dc0326f3c186352
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
