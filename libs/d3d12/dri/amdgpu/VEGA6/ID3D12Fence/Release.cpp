// OpenDX DRI stub generator SHA-256: 975bfee511d9baf210e3d30449b77c2ac896a5a781804342fe722c79ce8dcd5e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Fence::Release. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
