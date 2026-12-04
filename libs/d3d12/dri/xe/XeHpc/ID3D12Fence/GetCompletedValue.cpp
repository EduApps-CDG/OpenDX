// OpenDX DRI stub generator SHA-256: 0e3bc6ef02936c5ee4937b2bf28e863a6edbf43c6d35b59e6dbb069c703d0aab
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
