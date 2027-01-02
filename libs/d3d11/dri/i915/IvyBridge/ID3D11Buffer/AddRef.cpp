// OpenDX DRI stub generator SHA-256: 4f10a93ecb76dd2c4d84e66eef3a24fe8584ae1fa056eff0b9a55e5fe29a7205
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
