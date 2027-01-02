// OpenDX DRI stub generator SHA-256: 3ae2724ad770250221ea618b93662174a234461c2eb59933dd5303b26a11b5b6
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
