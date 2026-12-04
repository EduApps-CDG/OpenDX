// OpenDX DRI stub generator SHA-256: b41c26754fbae5a66ede5916720258e2d569ac2be6899c674230086b5c032485
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Fence::Release. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
