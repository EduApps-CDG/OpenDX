// OpenDX DRI stub generator SHA-256: 58dbe6f8caa129629ef11ff2786be53a86dbfa2ccd7ed9579186a16a8aeec717
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
