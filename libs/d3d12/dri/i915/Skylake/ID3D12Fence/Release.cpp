// OpenDX DRI stub generator SHA-256: f66c777fcfb5b6175a6dd21e1d3364a53f23ba4786663289a3d8197b740f3700
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
