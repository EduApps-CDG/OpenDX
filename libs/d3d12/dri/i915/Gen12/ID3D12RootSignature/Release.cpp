// OpenDX DRI stub generator SHA-256: fd6926d29efce738e860bac2052b05e6cddc447dfc3955457dc182275aa68324
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
