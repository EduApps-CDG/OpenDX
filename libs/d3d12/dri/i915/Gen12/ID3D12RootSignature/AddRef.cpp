// OpenDX DRI stub generator SHA-256: bdba7f0931daf5743b08644947b15699a8212936f2bfb0bd089011d281fe68ed
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
