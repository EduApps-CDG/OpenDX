// OpenDX DRI stub generator SHA-256: 1038803ff218eb07e9dcc32780ee40f8ea36e554848d0f5dcdc3d100d9ca2075
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::DrawAuto to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawAuto(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::DrawAuto(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
