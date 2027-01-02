// OpenDX DRI stub generator SHA-256: ffeda5ddb58b4aba9b7124c1b4ff070cc520ccf0648b01d9f07c716560c85191
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11ShaderResourceView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11ShaderResourceViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
