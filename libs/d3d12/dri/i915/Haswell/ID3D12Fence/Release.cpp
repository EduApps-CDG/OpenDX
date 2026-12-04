// OpenDX DRI stub generator SHA-256: 52121245ddc1f723499091843ceef4646e4eba78e287b6c4537d95c4c78b17dd
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
