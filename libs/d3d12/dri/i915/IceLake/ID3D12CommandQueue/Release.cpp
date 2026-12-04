// OpenDX DRI stub generator SHA-256: ff7b1b97c5097d13bd17bdc8097d919928e6e7afc5601664dbf66ffad2bdd5ee
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
