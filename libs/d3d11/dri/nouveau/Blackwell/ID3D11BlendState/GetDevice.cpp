// OpenDX DRI stub generator SHA-256: d853849a0d0a7d8c825a96f17af6f45d638e20443604459d1e0f7d33a2b40196
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11BlendState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11BlendStateStub::GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11BlendStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
