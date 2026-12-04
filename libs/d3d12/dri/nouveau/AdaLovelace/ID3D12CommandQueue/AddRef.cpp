// OpenDX DRI stub generator SHA-256: c8510096200a0801677144278d83a22cd1b16d2d09753ea19b435fed9f17906a
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
