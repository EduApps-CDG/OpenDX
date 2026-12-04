// OpenDX DRI stub generator SHA-256: 70044ed6ecc32580b011a4f49a5be667ee1300148380f508f5e0beb9adfdabcd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Fence::SetEventOnCompletion. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::ID3D12Fence& receiver, UINT64 stubArg0, void * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_SetEventOnCompletion(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
