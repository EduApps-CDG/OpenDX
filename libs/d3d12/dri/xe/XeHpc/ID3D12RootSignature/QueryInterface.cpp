// OpenDX DRI stub generator SHA-256: a5d0f5391d31a39d6dfb3f18dc13380e2cb53e4143541a550b50adf3409ff124
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12RootSignature::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12RootSignatureStub::QueryInterface(::ID3D12RootSignature& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12RootSignatureStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpc
