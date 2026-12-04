// OpenDX DRI stub generator SHA-256: 2d23a8f4ca7daee197904c74dd477839c332a1ec032d91f9828b902d3df83616
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
