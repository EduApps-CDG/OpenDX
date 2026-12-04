// OpenDX DRI stub generator SHA-256: 000034242c96af6ecd8d4cae5eeba81a196764698a7d02062c3e55a2829a26c6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Fence::AddRef. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
