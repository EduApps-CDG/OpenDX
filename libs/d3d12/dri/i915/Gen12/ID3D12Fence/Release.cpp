// OpenDX DRI stub generator SHA-256: 42b39ed78a19669291dbafc459a34cb373090d2362fd1972c77eca6550b7283d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
