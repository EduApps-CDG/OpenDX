// OpenDX DRI stub generator SHA-256: 31b343d6c6e458a9497a773a2b6e48db333690b41e74eddaa6eb72ff53b3cd36
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
