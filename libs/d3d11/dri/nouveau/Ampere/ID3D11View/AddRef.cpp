// OpenDX DRI stub generator SHA-256: 6ed1f331c4a13371753aec1bf69d872b8cc6b029e9c1aa823c8f0287b708df55
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
