// OpenDX DRI stub generator SHA-256: 24623629dd73ff96dbe8d673301a93861a986aab4fdca15393d69791fe9ec962
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
