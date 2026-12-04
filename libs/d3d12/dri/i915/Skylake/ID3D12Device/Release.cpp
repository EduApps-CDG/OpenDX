// OpenDX DRI stub generator SHA-256: 543dfb7e36a6364de329263299b3c6fb040f347b15a0490d3bfe476a8bd92ca6
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
