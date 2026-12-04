// OpenDX DRI stub generator SHA-256: 496f457b75a4c107b2cda80680e9707c4c71be18736782d853fa022cf5d5f4ab
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Fence::SetEventOnCompletion to the previous GPU generation. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::ID3D12Fence& receiver, UINT64 stubArg0, void * stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12FenceStub::SetEventOnCompletion(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
