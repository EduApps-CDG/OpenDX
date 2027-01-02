// OpenDX DRI stub generator SHA-256: 2eb093cdb145d81b24bed137054c6d22267ae5d29132bcdc39563c424e7059dc
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DepthStencilState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DepthStencilStateStub::GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DepthStencilStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
