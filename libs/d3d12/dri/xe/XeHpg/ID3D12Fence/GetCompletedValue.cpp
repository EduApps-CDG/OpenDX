// OpenDX DRI stub generator SHA-256: 16f823f527ceae8e737579d8edfee35b5ecced2b0f68bced5325134084f84cbe
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
