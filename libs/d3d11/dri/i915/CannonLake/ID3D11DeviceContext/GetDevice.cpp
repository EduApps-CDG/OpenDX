// OpenDX DRI stub generator SHA-256: b5f2521b5ccff1a63156bbffbba2915a584c3646d9adb6d307a27223683bf07b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::CannonLake
