// OpenDX DRI stub generator SHA-256: efcd6245124d325d09a36b74bd5cc374916a5f81c7f2890f20ed5d25de425056
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
