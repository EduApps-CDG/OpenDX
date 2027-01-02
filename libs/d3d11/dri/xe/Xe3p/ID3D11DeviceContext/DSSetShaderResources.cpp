// OpenDX DRI stub generator SHA-256: f6a3c0d333b16d81d188ef723f3ff2f2ffef635d5e6037a2718ec522cfc4387f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::DSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::DSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::Xe3p
