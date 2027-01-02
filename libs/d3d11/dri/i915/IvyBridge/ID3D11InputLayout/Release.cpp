// OpenDX DRI stub generator SHA-256: 466b0c5f2c7271158e728e9f0c9a46920002e08b1d0e3e2b1fc021046e858b88
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
