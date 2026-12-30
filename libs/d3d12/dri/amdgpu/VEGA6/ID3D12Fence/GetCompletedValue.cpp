// OpenDX DRI stub generator SHA-256: 59d9fb77be6bd2ea254ba1bb80a94f74ce8cf4d746a533e322f105560b16e3bf
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Fence::GetCompletedValue. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
