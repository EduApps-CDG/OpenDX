// OpenDX DRI stub generator SHA-256: e8d39fbb296ac05681d04a85adfcdcff5b4b0d7c880530ea50f6067e38eb2e1e
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
