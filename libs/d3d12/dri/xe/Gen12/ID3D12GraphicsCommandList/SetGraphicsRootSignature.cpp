// OpenDX DRI stub generator SHA-256: c69c5b09311e6dca2898af8fd18d1655fe5893ab6a9013ffb81c5216c6e78ff5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::SetGraphicsRootSignature. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::ID3D12GraphicsCommandList& receiver, ID3D12RootSignature * stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_SetGraphicsRootSignature(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::xe::Gen12
