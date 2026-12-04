// OpenDX DRI stub generator SHA-256: 25ae4ef8566e30099916208b67196715cf12b8eb18a81764ce8b70002ba0dea7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::QueryInterface. */
HRESULT WINAPI ID3D12GraphicsCommandListStub::QueryInterface(::ID3D12GraphicsCommandList& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
