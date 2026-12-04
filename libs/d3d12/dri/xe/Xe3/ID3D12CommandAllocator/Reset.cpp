// OpenDX DRI stub generator SHA-256: ca3d342ca80d29ad49933f38894a59fc23e37a56e32ba7b414472796a866e7bf
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
