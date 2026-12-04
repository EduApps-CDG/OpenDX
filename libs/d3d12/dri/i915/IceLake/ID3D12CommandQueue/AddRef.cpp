// OpenDX DRI stub generator SHA-256: 7eedab951e257200d74334b131a7c9bb807d11a07c2de1217e23fb083851a38d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
