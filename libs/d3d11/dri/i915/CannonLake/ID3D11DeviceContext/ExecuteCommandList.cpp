// OpenDX DRI stub generator SHA-256: cc4e799e4c2d4acaa3e99ebed658500bbb80908a0b789f84197fd98a9f0dd3be
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::ExecuteCommandList to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ExecuteCommandList(::ID3D11DeviceContext& receiver, ID3D11CommandList * pCommandList, bool RestoreContextState) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::ExecuteCommandList(receiver, pCommandList, RestoreContextState);
}

} // namespace odx::dri::d3d11::i915::CannonLake
