// OpenDX DRI stub generator SHA-256: 1aa05c11aad9048a65d3d3eb81fb9390172c0696206bb9e6c883647f2f87bc9f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
