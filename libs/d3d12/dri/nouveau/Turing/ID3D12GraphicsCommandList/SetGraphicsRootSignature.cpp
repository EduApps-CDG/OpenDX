// OpenDX DRI stub generator SHA-256: 22c851605621d2190e29454cb825103e747b4f6192a125f6dfba7c8c59f5cc8d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::SetGraphicsRootSignature. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::ID3D12GraphicsCommandList& receiver, ID3D12RootSignature * stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_SetGraphicsRootSignature(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::nouveau::Turing
