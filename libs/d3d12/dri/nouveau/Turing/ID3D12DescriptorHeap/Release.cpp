// OpenDX DRI stub generator SHA-256: b9ac0f58af16954125d23a062cc92a7a3e503380a6fdb3f4ae712eb3aee2ceba
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12DescriptorHeap::Release. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12DescriptorHeap_Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
