// OpenDX DRI stub generator SHA-256: 0870f23225dadecacb45186a2af75178451290339d106cdcf277a346804d4069
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
