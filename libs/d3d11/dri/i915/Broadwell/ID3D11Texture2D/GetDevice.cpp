// OpenDX DRI stub generator SHA-256: 21e98110067d0de05f9cae83e88e864354527b851549148d7212f7fa57846bc0
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Texture2D::GetDevice to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11Texture2DStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Broadwell
