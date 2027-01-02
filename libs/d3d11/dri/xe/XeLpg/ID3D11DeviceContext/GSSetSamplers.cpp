// OpenDX DRI stub generator SHA-256: 6d48b5596f850c6796ae2d683ab8958b3f375d19926369ab5406ad79b1e89fd5
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::GSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::GSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::XeLpg
