// OpenDX DRI stub generator SHA-256: c44072582224b6d66ab65314b1b349faa8732971ee3585a0de0f581f2d7b508a
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Fence::SetEventOnCompletion to the previous GPU generation. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::ID3D12Fence& receiver, UINT64 stubArg0, void * stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12FenceStub::SetEventOnCompletion(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
