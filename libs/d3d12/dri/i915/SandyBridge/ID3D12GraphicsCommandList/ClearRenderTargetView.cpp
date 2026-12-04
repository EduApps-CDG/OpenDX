// OpenDX DRI stub generator SHA-256: df19876be9f639e1c9e1332c3d210ff3cffaa9fce6356a97212961fec25dfdce
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::ClearRenderTargetView. */
void ID3D12GraphicsCommandListStub::ClearRenderTargetView(::ID3D12GraphicsCommandList& receiver, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_ClearRenderTargetView(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
