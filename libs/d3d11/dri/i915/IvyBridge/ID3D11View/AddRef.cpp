// OpenDX DRI stub generator SHA-256: 83e31a783283869b42124066460c2aa57cbbc4aff5ca36825660d757d6e3ce5b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
