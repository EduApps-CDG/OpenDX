// OpenDX DRI stub generator SHA-256: a542166d7995a43016a15d4c2cdbdaef0e1e65da3225a2c86ea825dc1aad5d55
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
