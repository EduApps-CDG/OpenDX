// OpenDX DRI stub generator SHA-256: 99783e9cf009733c380d1d8a8350ba75249b540f3d0580a74ff06249d9b132ab
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
