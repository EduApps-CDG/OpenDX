// OpenDX DRI stub generator SHA-256: 0c6c9a91bb15be5ba5abc9bcb43cf395eb4bfbedab5d44e3a18c7210f78f34bf
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Fence::SetEventOnCompletion to the previous GPU generation. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::ID3D12Fence& receiver, UINT64 stubArg0, void * stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12FenceStub::SetEventOnCompletion(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpg
