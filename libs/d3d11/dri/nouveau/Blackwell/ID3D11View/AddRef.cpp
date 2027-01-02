// OpenDX DRI stub generator SHA-256: 0198dfd87a412d5fe1950dce7a4d6ff91fc3624f4941918895cf1c21bd8f2e90
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
