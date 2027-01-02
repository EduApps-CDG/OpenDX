// OpenDX DRI stub generator SHA-256: f2c8adde5d28987d3c0b78861e1ab2c16356689fa6480f18875cb72d3d7f100a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11BlendState::GetDesc. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11BlendState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
