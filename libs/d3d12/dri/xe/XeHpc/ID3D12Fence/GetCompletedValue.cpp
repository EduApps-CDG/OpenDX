// OpenDX DRI stub generator SHA-256: db7b3e0d180a123681ace3b5439b2db1811342a3b4abc0599697d170660b5051
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
