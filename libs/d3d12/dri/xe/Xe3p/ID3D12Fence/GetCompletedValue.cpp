// OpenDX DRI stub generator SHA-256: 1c23a3ee7e7b4489373ec01e5ade0d6bcc7ee18d58f4f9d40155b2c92e35366b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
