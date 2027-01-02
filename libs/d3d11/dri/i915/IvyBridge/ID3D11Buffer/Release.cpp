// OpenDX DRI stub generator SHA-256: b8c95a04eff7caa112961163fa1a20143e18b1472d3a4620bd95724ecc567854
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
