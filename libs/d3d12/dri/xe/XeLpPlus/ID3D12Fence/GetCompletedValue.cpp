// OpenDX DRI stub generator SHA-256: e12964b3f341ff4215702de766378fb941ac7d39389f267b226c11326e767de7
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
