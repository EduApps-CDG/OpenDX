// OpenDX DRI stub generator SHA-256: a809177f0fe963e286fb9d23aafa512ff9f897a4fc67caee37837d1fc2b1f1ad
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Broadwell
