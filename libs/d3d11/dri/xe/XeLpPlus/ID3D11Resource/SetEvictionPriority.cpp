// OpenDX DRI stub generator SHA-256: 3e977f5b53174c3664ed979024659c8e3612d15d02830a240893d5207e7d0040
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Resource::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::SetEvictionPriority(::ID3D11Resource& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11ResourceStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
