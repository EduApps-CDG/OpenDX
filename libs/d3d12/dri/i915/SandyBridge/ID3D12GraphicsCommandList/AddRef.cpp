// OpenDX DRI stub generator SHA-256: e82d3791919de76eed400b07a9075e524c70df419af7907a17587e3f25648261
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::AddRef. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
