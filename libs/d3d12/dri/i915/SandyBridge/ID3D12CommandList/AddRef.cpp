// OpenDX DRI stub generator SHA-256: 9881b41537e1407ade4a2ab3c2bda96af31ed170ca9813b10c5974044e1bf6e0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12CommandList::AddRef. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandList_AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
