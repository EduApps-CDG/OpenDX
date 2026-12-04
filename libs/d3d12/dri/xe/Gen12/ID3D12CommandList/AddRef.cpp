// OpenDX DRI stub generator SHA-256: bbdf9be430483c420d5bed5b9ec29a6b66648875cd58e200932606ae91bd3cc5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12CommandList::AddRef. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandList_AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
