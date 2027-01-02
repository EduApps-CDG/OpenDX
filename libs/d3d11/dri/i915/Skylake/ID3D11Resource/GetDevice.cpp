// OpenDX DRI stub generator SHA-256: 8420e2cbefdcab36d118612372b6a9cdd799d2ba5fa5134c6766d24d23768e19
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Resource::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11ResourceStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Skylake
