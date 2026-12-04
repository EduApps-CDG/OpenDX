// OpenDX DRI stub generator SHA-256: 569ea2b4536be19fc6a84e6ca5804824169fed70400b800795cae63b093ee94b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
