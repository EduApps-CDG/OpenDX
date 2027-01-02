// OpenDX DRI stub generator SHA-256: 349db7770fffa64864a7276ef2e826198695fab1c9bdd30372aa4e41bbe7e6e9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
