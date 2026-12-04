// OpenDX DRI stub generator SHA-256: 9ff370eebd14d4c100d2b532b55b4ff8c108aecc082666b13a78627111ae3c10
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
