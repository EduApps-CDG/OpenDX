// OpenDX DRI stub generator SHA-256: dc3522df3a5bf5d151dc83fe231bdf916c3016759cdf3c8460b9584acd3ca411
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::GetCreationFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::GetCreationFlags(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
