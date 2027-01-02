// OpenDX DRI stub generator SHA-256: 6a07ea012cde49779a9975055fe6879215853a427fe515cdf518aa9002e70696
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
