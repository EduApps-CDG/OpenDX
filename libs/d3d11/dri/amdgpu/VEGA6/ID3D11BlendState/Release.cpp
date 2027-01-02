// OpenDX DRI stub generator SHA-256: 4e7925e3e0edea948319eb24e11fd3d70148c2b8c6068928de5a8d7a65315fcc
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11BlendState::Release. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
