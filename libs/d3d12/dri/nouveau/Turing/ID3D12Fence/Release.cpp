// OpenDX DRI stub generator SHA-256: 13c15510ed51621e4a37e0acd8d0b32f8efa17202fbb4fc0fd01eeb95e74a110
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Fence::Release. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
