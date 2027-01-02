// OpenDX DRI stub generator SHA-256: 0dfbd8caf8ac72f70300525c17babcf1d31ba3e72d01c769aae59e24f151d31d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11RasterizerState::Release. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
