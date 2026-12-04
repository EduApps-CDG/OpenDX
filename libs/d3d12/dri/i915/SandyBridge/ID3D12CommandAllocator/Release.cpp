// OpenDX DRI stub generator SHA-256: 292178956ca068eed9a39112645e6896c88f678e3c847a801a01ff22ed248b21
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12CommandAllocator::Release. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_Release(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
