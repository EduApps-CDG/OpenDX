// OpenDX DRI stub generator SHA-256: 078d7f09b92719b8c4b4c790a4ab6e6e3327008ab2e291609d115134ddaea314
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Device::CreateFence to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateFence(::ID3D12Device& receiver, UINT64 stubArg0, D3D12_FENCE_FLAGS stubArg1, REFIID stubArg2, void ** stubArg3) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DeviceStub::CreateFence(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::CannonLake
