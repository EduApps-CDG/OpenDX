// OpenDX DRI stub generator SHA-256: 348627868333856212f5d4736c8df68628bf6077d8e61479f0069994a50a104f
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
