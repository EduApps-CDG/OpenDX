// OpenDX DRI stub generator SHA-256: d635311393121ec70c27ce600659060fdd37a0bae2b540f84271dd1c9ddbeac8
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Buffer::GetDevice to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11BufferStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Skylake
