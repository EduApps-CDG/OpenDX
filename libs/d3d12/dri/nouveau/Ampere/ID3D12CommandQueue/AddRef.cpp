// OpenDX DRI stub generator SHA-256: e8e44b39afaa19dce6cf76b2d2320f9cb0541741361930eb44cd6d90c3b78f3b
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
