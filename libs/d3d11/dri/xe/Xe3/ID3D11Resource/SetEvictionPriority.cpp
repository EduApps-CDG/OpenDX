// OpenDX DRI stub generator SHA-256: d61c0a5e7b1d23796c8946a2e7cdeac0181cfbb5b8c4329d0348f9edc6580297
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Resource::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::SetEvictionPriority(::ID3D11Resource& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11ResourceStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::xe::Xe3
