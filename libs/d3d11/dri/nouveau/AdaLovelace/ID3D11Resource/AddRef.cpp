// OpenDX DRI stub generator SHA-256: d1ce96473ff0b0227d87ab5d10b80f390aa7ca4b427a20ac95f5a75f9dfe7b40
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
