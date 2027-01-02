// OpenDX DRI stub generator SHA-256: 7f1b4653f8185302270817a88cd205a84ca893d1741cdf70c7bc367b48c91a52
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
