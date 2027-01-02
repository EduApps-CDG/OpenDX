// OpenDX DRI stub generator SHA-256: 2312a5fd38592d59524033c371f97c8b62a58218608f697ff473723841fd1400
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
