// OpenDX DRI stub generator SHA-256: 441883cc5f4eecbf38bd892bf6ef3367299c77599c55fbae2f69b3cbec5aab5a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
