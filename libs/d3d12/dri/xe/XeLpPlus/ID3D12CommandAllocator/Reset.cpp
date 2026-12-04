// OpenDX DRI stub generator SHA-256: 277bec280cc1777b505461fcf52bf3c8fbc5ef9164142f53623f6cc4ce854fe5
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
