// OpenDX DRI stub generator SHA-256: 88b3bc148c00f006b53098013d1e9071d2e0e13a05aa50b1e990da28df1dd15f
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
