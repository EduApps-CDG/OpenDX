// OpenDX DRI stub generator SHA-256: 30af938387d912c8ca706c8acc3f0da31f9d5f5c244c871a92a21da9bfdb3adb
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DepthStencilView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::QueryInterface(::ID3D11DepthStencilView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DepthStencilViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
