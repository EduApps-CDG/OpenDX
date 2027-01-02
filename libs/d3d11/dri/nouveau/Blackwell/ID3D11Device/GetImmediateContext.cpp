// OpenDX DRI stub generator SHA-256: 87485e0c9ebdc9152e1a3f1cdf9ceb841b4c3b7cd1e1ff4fd6418d83d3563509
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::GetImmediateContext to the previous GPU generation. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::GetImmediateContext(receiver, ppImmediateContext);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
