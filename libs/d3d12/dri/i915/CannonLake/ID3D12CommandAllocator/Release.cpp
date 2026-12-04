// OpenDX DRI stub generator SHA-256: 48838bf1a8573ddc05b6a3081e30ad832c498f36012988d1f6563c592dac03e3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
