// OpenDX DRI stub generator SHA-256: 0b8efe1cb6246ffc0d4ba7fdaebf6ae6089fa605b37afc285ee4d7d83d1ede7e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
