// OpenDX DRI stub generator SHA-256: 97ea0ae38350903930eb773aa9ce8fdaf00bc5cdb5eeafa5e27e8ec8b741e140
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
