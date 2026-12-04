// OpenDX DRI stub generator SHA-256: 6100bf191bc6be5e327b42693b3075a84064d9ae32c1981ac3f8d1e3cc9025a7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
