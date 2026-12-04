// OpenDX DRI stub generator SHA-256: 1d7a4596630fce69848dc271ec7e616fbf80e51561e4027daa9a4cb7f280a055
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Release. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Release(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
