// OpenDX DRI stub generator SHA-256: ed0474a40226f087dd80479f19f0a13852324a74a6e28055b7128b9acde24492
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::ExecuteCommandList to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ExecuteCommandList(::ID3D11DeviceContext& receiver, ID3D11CommandList * pCommandList, bool RestoreContextState) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::ExecuteCommandList(receiver, pCommandList, RestoreContextState);
}

} // namespace odx::dri::d3d11::xe::Xe2
