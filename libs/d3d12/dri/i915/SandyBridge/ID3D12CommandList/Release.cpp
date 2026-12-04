// OpenDX DRI stub generator SHA-256: a910a3d8bda4c66800e473b8a8a3365d5ace9654c38d2b8384dca9344ddd6202
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12CommandList::Release. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandList_Release(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
