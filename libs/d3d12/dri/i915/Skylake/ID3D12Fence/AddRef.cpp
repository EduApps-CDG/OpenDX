// OpenDX DRI stub generator SHA-256: 07dbfbbe0d7305307ecd0fe69c4bd9755f67a25907cbb806589c03c70a6f87f1
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
