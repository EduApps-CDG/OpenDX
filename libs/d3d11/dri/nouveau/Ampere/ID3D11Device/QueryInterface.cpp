// OpenDX DRI stub generator SHA-256: f1c84e0c1ecf66962ca5d2eeb5faa7a5d3bb9c81725a3d9c18eff5f5bda4a6a5
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::QueryInterface(::ID3D11Device& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
