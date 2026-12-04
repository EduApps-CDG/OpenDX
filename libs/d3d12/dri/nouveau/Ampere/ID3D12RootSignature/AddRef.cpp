// OpenDX DRI stub generator SHA-256: 4b648ccf820c1d3a037426e1066085acf0e7e1118186869fbb71e8a1cc658e28
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
