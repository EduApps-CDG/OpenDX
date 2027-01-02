// OpenDX DRI stub generator SHA-256: 4f5017e724e828324de785b412e2d3d9fb3c1018df48d2d644527bf45aa64552
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::SetExceptionMode to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetExceptionMode(::ID3D11Device& receiver, unsigned int RaiseFlags) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::SetExceptionMode(receiver, RaiseFlags);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
