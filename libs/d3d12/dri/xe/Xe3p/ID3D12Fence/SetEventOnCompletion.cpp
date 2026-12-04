// OpenDX DRI stub generator SHA-256: 9ccd75c53b0111e5b41a36f49467c756c0cdebe34451b3c595c69e8ef7ce10f1
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Fence::SetEventOnCompletion to the previous GPU generation. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::ID3D12Fence& receiver, UINT64 stubArg0, void * stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12FenceStub::SetEventOnCompletion(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3p
