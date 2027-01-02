// OpenDX DRI stub generator SHA-256: 544efba991501dc0e50c08393aea075dbf8a922166bd0577564825487afd9801
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DepthStencilState::GetDevice. */
void WINAPI ID3D11DepthStencilStateStub::GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Turing
