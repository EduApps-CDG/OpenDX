// OpenDX DRI stub generator SHA-256: 7358dfd09b78fe682b8e68884977dd5a8d99997e93ca187fc87d87727b5631b9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12RootSignature::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12RootSignatureStub::QueryInterface(::ID3D12RootSignature& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12RootSignatureStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3p
