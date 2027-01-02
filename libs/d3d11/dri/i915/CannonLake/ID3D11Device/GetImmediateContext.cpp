// OpenDX DRI stub generator SHA-256: 847fc19741173ad25ba23c97e6c969817def45eebb83db2d80d7583c1405170c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Device::GetImmediateContext to the previous GPU generation. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceStub::GetImmediateContext(receiver, ppImmediateContext);
}

} // namespace odx::dri::d3d11::i915::CannonLake
