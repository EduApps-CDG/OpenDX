// OpenDX DRI stub generator SHA-256: 5aaeec83759a334014249613c2b9a5d0aca0054a5ee672a8dd7507f610655118
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11View::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11ViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::IceLake
