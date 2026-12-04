// OpenDX DRI stub generator SHA-256: 35ae417a413b90c7d1c2d25359f7647c4c1b864628f5e4b28660f751330be127
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
