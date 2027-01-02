// OpenDX DRI stub generator SHA-256: a1ada7f0e9243fac626f4dedd710bc63532b761afa9a70d9b1c0d8c0d06ac39c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
