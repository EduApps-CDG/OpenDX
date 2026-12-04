// OpenDX DRI stub generator SHA-256: 3aea83264ce71fb01b4961a914bca7bd9f0bfdde3f7d1bee93d3c329b2dbdacc
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
