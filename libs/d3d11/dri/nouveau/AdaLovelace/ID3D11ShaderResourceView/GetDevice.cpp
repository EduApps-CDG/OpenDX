// OpenDX DRI stub generator SHA-256: 3a532e2ba163f0c52822421e88c81e3033ac7c92c911c7d1ca7350788b60897f
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11ShaderResourceView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11ShaderResourceViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
