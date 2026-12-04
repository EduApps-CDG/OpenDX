// OpenDX DRI stub generator SHA-256: 4939be4d2ba13be3f82fc2b573ece08010c99ab0b3c009d631b044d2b73a6318
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
