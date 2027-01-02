// OpenDX DRI stub generator SHA-256: 7c6333da37fd74d2e1496fc57e7ab55923305e8746dc4b93d04a376a5e527991
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
