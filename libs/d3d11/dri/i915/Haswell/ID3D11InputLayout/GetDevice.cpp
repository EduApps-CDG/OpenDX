// OpenDX DRI stub generator SHA-256: fe5c13fe2446d5e6ae4db81e2a8386f9ded11e8cf9accde0db544d8e442c6184
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11InputLayout::GetDevice to the previous GPU generation. */
void WINAPI ID3D11InputLayoutStub::GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11InputLayoutStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Haswell
