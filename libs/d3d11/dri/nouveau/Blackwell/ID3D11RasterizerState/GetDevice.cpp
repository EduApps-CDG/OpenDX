// OpenDX DRI stub generator SHA-256: 038e25e7466495f6134fc6df44feb41920659d9171414c8cd6820189a8d4bec9
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11RasterizerState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11RasterizerStateStub::GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11RasterizerStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
