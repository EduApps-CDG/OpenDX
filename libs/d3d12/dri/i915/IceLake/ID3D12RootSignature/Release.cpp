// OpenDX DRI stub generator SHA-256: f0dde0d748e17f6e4d983a2c9f983d79ede2dcdd30bd8fbb6cb955963134e16c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
