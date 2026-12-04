// OpenDX DRI stub generator SHA-256: 851f3025e83fd6c129db0622fa544ae5ad2bd41fff08a7b417d33e33ad221e24
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
