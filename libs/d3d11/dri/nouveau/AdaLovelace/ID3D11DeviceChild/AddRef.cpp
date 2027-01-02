// OpenDX DRI stub generator SHA-256: 2537bdeefb07d2023279b751d2051a8bf922efb093f8d74cbfa5c6eb429583dd
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
