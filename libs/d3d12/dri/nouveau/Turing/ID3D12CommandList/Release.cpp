// OpenDX DRI stub generator SHA-256: 1262a70f550baef56d2749668430f96ed6a76697aa5499e46bb02f17f9c7861d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12CommandList::Release. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandList_Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
