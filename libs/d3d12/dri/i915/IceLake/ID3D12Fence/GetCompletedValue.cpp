// OpenDX DRI stub generator SHA-256: 01445e4ab986920f1942e1c767f5f2a2533ff951111dcf9b0f1ece087c5c9605
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
