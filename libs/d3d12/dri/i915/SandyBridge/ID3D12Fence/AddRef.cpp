// OpenDX DRI stub generator SHA-256: d0d0ba124090856e266c667f1254264b23832fc7e17b86697b5b32b8e2963fd1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Fence::AddRef. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
