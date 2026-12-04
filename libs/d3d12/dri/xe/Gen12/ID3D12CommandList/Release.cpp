// OpenDX DRI stub generator SHA-256: 870505dbd933001d82a808bf59ad1f36656dae2a5580bd2cbe0dd721afe4da8b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12CommandList::Release. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandList_Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
