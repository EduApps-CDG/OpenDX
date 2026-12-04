// OpenDX DRI stub generator SHA-256: 62c982b7274fb7de49853c165ad0e86894fa700e47574d5c28071d6e99f9d7f7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
