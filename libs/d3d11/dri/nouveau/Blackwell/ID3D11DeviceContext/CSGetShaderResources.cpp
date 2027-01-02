// OpenDX DRI stub generator SHA-256: c028c52742e3ff5afcd224860f11a4b6401b97f25b9dd17bd49e908b08c9393c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::CSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::CSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
