// OpenDX DRI stub generator SHA-256: 7d5a7c20d55ee27b1a97558fe147207fe0b8583eec9fe6bd8ada33b0403a8e54
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
