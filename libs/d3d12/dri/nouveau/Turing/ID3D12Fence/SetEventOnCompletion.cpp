// OpenDX DRI stub generator SHA-256: 8c7a88155dd74aef3379c27af19ac3d6653123b9e02a8283503248be5826f42a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Fence::SetEventOnCompletion. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::ID3D12Fence& receiver, UINT64 stubArg0, void * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_SetEventOnCompletion(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Turing
