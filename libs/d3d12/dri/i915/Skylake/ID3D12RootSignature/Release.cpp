// OpenDX DRI stub generator SHA-256: 80ea6e8b0ce6ea9596c4e33a3488a1aae1cb2a54479ebec13357287318cc1396
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
