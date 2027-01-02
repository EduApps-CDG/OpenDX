// OpenDX DRI stub generator SHA-256: 562221612d77714fb50042ba3ce6f0099ee7e937314ac4a2188fe44fb243b5c6
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
