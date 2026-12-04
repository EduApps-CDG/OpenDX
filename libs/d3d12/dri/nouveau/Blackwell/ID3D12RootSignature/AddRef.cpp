// OpenDX DRI stub generator SHA-256: 5dabdeb488d05f406f1d7034e1f7bb5933d419cc78ebfd332f87305dc52674cc
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
