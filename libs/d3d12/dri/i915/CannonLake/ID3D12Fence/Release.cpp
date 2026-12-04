// OpenDX DRI stub generator SHA-256: c11ab80bfe6b36e804e844b4fb4534f8eb4635ee4ca368e7548cee7fabd21e4b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
