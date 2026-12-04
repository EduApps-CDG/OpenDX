// OpenDX DRI stub generator SHA-256: dbbc748f45738520dc18a51c1947a88e784aca3fa928866c333e1ef20396da2e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
