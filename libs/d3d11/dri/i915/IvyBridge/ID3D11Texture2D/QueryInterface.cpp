// OpenDX DRI stub generator SHA-256: 1bdd77755b1d652834bd457d878cacff6218aed0d70341543681119265a1a770
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Texture2D::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::QueryInterface(::ID3D11Texture2D& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11Texture2DStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
