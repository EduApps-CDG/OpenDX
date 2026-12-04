// OpenDX DRI stub generator SHA-256: 70a78b95f7ce8248ad961f8cc7e7f0c93f83aecb7a5f008e5ec0492df96f0d9a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
