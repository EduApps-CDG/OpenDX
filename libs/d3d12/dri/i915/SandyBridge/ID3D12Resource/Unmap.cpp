// OpenDX DRI stub generator SHA-256: 7f15f3c025bdb1f3357b40adeeab463f221a2204e36f88cb848ad43a673303f6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Resource::Unmap. */
void ID3D12ResourceStub::Unmap(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Unmap(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
