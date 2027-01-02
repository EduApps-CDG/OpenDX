// OpenDX DRI stub generator SHA-256: 13ceef086c3f3f624e1b2ad3de273b4860c47123c0d46a6602096bd6c98f0daf
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Device::CheckFormatSupport to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckFormatSupport(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int * pFormatSupport) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceStub::CheckFormatSupport(receiver, Format, pFormatSupport);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
