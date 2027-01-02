// OpenDX DRI stub generator SHA-256: cd064dbe9b590d48ac03d5e518bc3f5b70e5720a3c8699b2d0a489b88917da72
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::PSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::PSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::XeHpc
