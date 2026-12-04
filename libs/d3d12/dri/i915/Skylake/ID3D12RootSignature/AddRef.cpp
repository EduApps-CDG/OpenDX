// OpenDX DRI stub generator SHA-256: 2903db3c1808d58f48a5293a71a50987b3647b00bcdc9eb29b5eac1b332043b6
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
