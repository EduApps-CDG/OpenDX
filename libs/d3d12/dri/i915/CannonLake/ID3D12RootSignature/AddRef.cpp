// OpenDX DRI stub generator SHA-256: 8ef75f9b441d606294965b671d4372700efa23b181bcbf2d2d49ef2b0c294bae
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
