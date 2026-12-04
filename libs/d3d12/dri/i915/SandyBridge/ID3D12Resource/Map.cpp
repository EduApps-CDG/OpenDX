// OpenDX DRI stub generator SHA-256: e984f69c113b9c09c51e4658028dc7bc3e46b6a2e43d307b4228ff6d43fcf924
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Resource::Map. */
HRESULT ID3D12ResourceStub::Map(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Map(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
