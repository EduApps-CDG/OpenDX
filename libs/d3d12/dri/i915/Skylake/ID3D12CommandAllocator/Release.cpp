// OpenDX DRI stub generator SHA-256: 3c29019291af7be0dd1bcefbc4930ec89ab1728a02d868c24308e5877d3d90e1
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
