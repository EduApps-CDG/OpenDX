// OpenDX DRI stub generator SHA-256: c5d299b2662c5076245a70fc46c0b19a0380d8653e0eb8ae48e9d8160ab84729
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
