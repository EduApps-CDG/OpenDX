// OpenDX DRI stub generator SHA-256: f5903128fdea63341c1811954e40fc464bb5fecc8eabb9ccfaa54cb8fe1f9ccc
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
