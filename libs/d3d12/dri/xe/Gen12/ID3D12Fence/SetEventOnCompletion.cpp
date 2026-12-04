// OpenDX DRI stub generator SHA-256: a6570d32f4b4eaa847b69d9e2ee0dd9613900dad86abf31172393f71cb9d7519
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Fence::SetEventOnCompletion. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::ID3D12Fence& receiver, UINT64 stubArg0, void * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_SetEventOnCompletion(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Gen12
