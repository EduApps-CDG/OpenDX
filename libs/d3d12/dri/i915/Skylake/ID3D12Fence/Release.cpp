// OpenDX DRI stub generator SHA-256: ccc485edcf35d751b184f03dcfac8b8ac646759c40ad9ef784733c6ce326811c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
