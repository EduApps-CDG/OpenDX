// OpenDX DRI stub generator SHA-256: d5139c2031173740853fc0adabf3293b1c144e96f4437301572a6fb90c109088
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
