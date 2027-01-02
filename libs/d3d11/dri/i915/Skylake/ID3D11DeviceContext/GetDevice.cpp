// OpenDX DRI stub generator SHA-256: e5ab551e9933c98e050ace7a07679f238a8dc545a3f1f1b440b750c028ec2328
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Skylake
