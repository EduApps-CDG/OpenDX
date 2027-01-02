// OpenDX DRI stub generator SHA-256: 71614e903279c0217cbc4eaefb4e6619f03f09eaa15182541ffd65872cdf365a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11BlendState::AddRef. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
