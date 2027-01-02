// OpenDX DRI stub generator SHA-256: 03b9fc90bc373376d5953af971ddadfe2c8a4b7073a0992ee1e40978c80d82a5
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
