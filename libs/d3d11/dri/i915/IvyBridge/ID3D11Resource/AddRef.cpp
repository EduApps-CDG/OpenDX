// OpenDX DRI stub generator SHA-256: 20592459b14e8a7aa6b0ed259af029b81a01b17c653ee2b8d885fd413cf28c8c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
