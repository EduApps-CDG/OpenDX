// OpenDX DRI stub generator SHA-256: bfff75682ca276d211edadcb66016f61e4c288174c6fe1d08efe652f954e263d
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::IAGetIndexBuffer to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer ** pIndexBuffer, DXGI_FORMAT * Format, unsigned int * Offset) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::IAGetIndexBuffer(receiver, pIndexBuffer, Format, Offset);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
