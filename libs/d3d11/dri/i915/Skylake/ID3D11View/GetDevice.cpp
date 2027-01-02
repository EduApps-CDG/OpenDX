// OpenDX DRI stub generator SHA-256: 8fed82b783057dacb908a15b0ac8875e5cd06abeeaf3632980d0bfb6bbfb8c9a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11View::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11ViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Skylake
