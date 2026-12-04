// OpenDX DRI stub generator SHA-256: 895232577d662cd4bca0375f195dca24867ada55e519e95440435b7047a09147
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::AddRef. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
