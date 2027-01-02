// OpenDX DRI stub generator SHA-256: 67c0ade51ed6936686bc1a2c4601e7ab7a82c6a86ce0d283bc5bd3cd3bf58bef
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::DSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::DSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::Xe3
