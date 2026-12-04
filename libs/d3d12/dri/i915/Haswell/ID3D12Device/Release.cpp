// OpenDX DRI stub generator SHA-256: 067080df5c76870b6d0c3d2ad487536d62848154c41979c104eda64f983329ec
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
