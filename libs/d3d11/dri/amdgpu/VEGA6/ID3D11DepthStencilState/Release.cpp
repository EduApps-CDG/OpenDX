// OpenDX DRI stub generator SHA-256: 0a7ed8ea6af2acb7109c4aaf58700fd068783b9afaa42fe3f9f9bb45b89ad9aa
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DepthStencilState::Release. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
