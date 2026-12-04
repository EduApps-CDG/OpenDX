// OpenDX DRI stub generator SHA-256: 3cadb19e4a10fb80e5d027c34a2eae8eb333e9650f55107caa887802b220bf7c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
