// OpenDX DRI stub generator SHA-256: 25be79d2fdbf82735d7d48407621fb97e5f4c166fae1e1198208bc0fd1011a7f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
