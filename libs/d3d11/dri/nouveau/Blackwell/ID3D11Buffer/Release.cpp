// OpenDX DRI stub generator SHA-256: d97cd9d2b2907ee2f34e0f8c398367da34da25c67bed9c956281f891222710b6
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
