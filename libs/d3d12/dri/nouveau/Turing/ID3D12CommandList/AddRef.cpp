// OpenDX DRI stub generator SHA-256: 69605cb833af737c5f8d744f10db66475bb50f4ac583767ab66b588e45813085
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12CommandList::AddRef. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandList_AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
