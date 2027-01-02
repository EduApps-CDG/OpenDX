// OpenDX DRI stub generator SHA-256: 9b5c9b21437081812b86765e5df74f41694af75778372674733058fef891a008
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
