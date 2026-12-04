// OpenDX DRI stub generator SHA-256: a1a1effdf766b2d648cf67d261c93a198fa155670bdc4410b2b37829b14b76b7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12PipelineState::Release. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12PipelineState_Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
