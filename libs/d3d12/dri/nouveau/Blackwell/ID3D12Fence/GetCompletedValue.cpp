// OpenDX DRI stub generator SHA-256: 1abb75ba1f81df3516efab2e7ecbae03b92a5ad816b75431c7c66f2790e305d8
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
