// OpenDX DRI stub generator SHA-256: 23257d7e7e1e5b9f0246e88baef36e709660ea9bc255ab4c05d8fab268be27d0
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
