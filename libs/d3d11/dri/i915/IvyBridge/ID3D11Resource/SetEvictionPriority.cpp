// OpenDX DRI stub generator SHA-256: f699820a8cf31910c14a952d9d8875206d739c0187fe93520339b87dd3fd59aa
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Resource::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::SetEvictionPriority(::ID3D11Resource& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11ResourceStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
