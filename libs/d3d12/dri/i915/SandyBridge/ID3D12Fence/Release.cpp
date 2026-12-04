// OpenDX DRI stub generator SHA-256: e6639870ef1330d87c8ad3a007503b0399f9bb8f071fd2010111c0457564c8b0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Fence::Release. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_Release(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
