// OpenDX DRI stub generator SHA-256: e1a9f1843944f7470a365a69c41cf7d1d65579a8b5fe27c2a381c85b28ddfe24
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
