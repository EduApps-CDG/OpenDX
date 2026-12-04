// OpenDX DRI stub generator SHA-256: 6411ac09cf9f38e32a723fc6a8f42b735e6508e2afb4746ad298cfb7409837e0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Release. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
