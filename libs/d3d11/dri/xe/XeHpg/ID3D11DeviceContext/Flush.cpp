// OpenDX DRI stub generator SHA-256: b1153fe92b86a364a7614e258920fbf265594a1c6f65c6ae93d806285f77243a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
