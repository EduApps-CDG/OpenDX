// OpenDX DRI stub generator SHA-256: 85c8243afe6e06323d676475f469047e8d7d49ccdbb41eb1b6f5714583fd7b75
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Fence::SetEventOnCompletion to the previous GPU generation. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::odx::dri::NativeCall<HRESULT> native, UINT64 stubArg0, void * stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12FenceStub::SetEventOnCompletion(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpg
