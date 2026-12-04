// OpenDX DRI stub generator SHA-256: 52a8f7ff0776f51d93a9b90ec8feeb452875a8c63acecadc262c0572dc2aa6b0
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
