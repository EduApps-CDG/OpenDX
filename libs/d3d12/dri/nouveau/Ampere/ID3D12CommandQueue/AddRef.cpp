// OpenDX DRI stub generator SHA-256: 10498dc97e7abeebf1a30d54f140c3818d8ee674de17de40bb694fd4aaeab1c4
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
