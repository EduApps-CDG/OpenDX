// OpenDX DRI stub generator SHA-256: 8d8520268a2b61bb5d4e7a0246d4d961e6a872d07041558ca519420b922d68b7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::ExecuteCommandList to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ExecuteCommandList(::ID3D11DeviceContext& receiver, ID3D11CommandList * pCommandList, bool RestoreContextState) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::ExecuteCommandList(receiver, pCommandList, RestoreContextState);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
