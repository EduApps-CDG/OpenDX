// OpenDX DRI stub generator SHA-256: c4a540fc822effdbe39468768ad5f1af7ee23bfbf9958c6a260147e7bbfef760
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11RasterizerState::AddRef. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
