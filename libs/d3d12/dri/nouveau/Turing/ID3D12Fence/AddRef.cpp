// OpenDX DRI stub generator SHA-256: e2ac013123b8c16013650e0441be9b50c1e2c9bf4d9a53be12bd6bdf84e61cd3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Fence::AddRef. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
