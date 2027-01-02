// OpenDX DRI stub generator SHA-256: 463814327bc2551de9ebcaf69b4914f4a25d011250291a8a0e6de1cb683ee81a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
