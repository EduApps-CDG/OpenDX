// OpenDX DRI stub generator SHA-256: fa7349cc4d55f8400c0c0036506eb4af9ee34edbad6b4b50e4243962d77e6a7f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
