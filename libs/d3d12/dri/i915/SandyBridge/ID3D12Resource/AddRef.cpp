// OpenDX DRI stub generator SHA-256: aafd2f69343a8a78797541408a65fe020017e4ef9ff6bbff19512bf5bf7ea132
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Resource::AddRef. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
