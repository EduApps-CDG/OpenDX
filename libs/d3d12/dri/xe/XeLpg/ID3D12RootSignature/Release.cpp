// OpenDX DRI stub generator SHA-256: 484e65503778bae7a081a600518abca76c6cda4625a8c53ce3e19a4fecf656e8
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
