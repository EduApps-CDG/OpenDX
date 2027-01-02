// OpenDX DRI stub generator SHA-256: f5322aee0df5b1307adf732c911de24c4bef13219e2534a7c67d80133f86c8d0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::ExecuteCommandList to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ExecuteCommandList(::ID3D11DeviceContext& receiver, ID3D11CommandList * pCommandList, bool RestoreContextState) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::ExecuteCommandList(receiver, pCommandList, RestoreContextState);
}

} // namespace odx::dri::d3d11::xe::XeHpg
