// OpenDX DRI stub generator SHA-256: 44b816e5f917cbfa8a0e7dc8bba5a1c63e29f9f2df7ebdb47a0797590931abec
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
