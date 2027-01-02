// OpenDX DRI stub generator SHA-256: 2e1791ac1471ed1b78e93d983d58e46973ced403f91aed2efa36115019a6dc91
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::GetContextFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceContextStub::GetContextFlags(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::GetContextFlags(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
