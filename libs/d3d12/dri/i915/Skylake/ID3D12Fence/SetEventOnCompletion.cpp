// OpenDX DRI stub generator SHA-256: 75dbaab83ddbe02eca4df7da99f12dcb51d227384d45f7e087a55081cd0f5df5
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Fence::SetEventOnCompletion to the previous GPU generation. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::ID3D12Fence& receiver, UINT64 stubArg0, void * stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12FenceStub::SetEventOnCompletion(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Skylake
