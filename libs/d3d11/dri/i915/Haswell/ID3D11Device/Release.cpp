// OpenDX DRI stub generator SHA-256: 61001351855b66a0d8cb0890a8e6a7cc2a85facb49813eda48cfa09f4a7493a9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
