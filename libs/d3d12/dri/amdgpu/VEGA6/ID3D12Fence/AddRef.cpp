// OpenDX DRI stub generator SHA-256: 7bb91391635e8163d57257b5975b01350eaccd783d86796c07756348392bbc4b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Fence::AddRef. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
