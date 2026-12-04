// OpenDX DRI stub generator SHA-256: 4ac8e2a0b4bd608ffbc0543ddde0a637433c66fbc0b58d09d6ffcfc86f52757a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12CommandAllocator::AddRef. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
