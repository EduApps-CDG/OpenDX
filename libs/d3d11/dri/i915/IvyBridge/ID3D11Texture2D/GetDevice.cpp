// OpenDX DRI stub generator SHA-256: 6841f6bd474b2a42e76c282fe43c1451d4fb436f7d913127f18ef7e19ffb756b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Texture2D::GetDevice to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11Texture2DStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
