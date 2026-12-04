// OpenDX DRI stub generator SHA-256: 2894ff83b90a9ee66454d2c71ee58c5213c0cfdb52cee01525b322d24eae03fd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12CommandAllocator::Release. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
