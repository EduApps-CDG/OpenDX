// OpenDX DRI stub generator SHA-256: 3cceedd392eb933a04d899d22dcf337c035895e251725e9474970a2ae8f946dc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Buffer::GetDevice to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11BufferStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::CannonLake
