// OpenDX DRI stub generator SHA-256: fe686c3076a66cf11f5766fbf26a224e702f5a16f3b009ef65f89acf13107626
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::IASetInputLayout to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::IASetInputLayout(receiver, pInputLayout);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
