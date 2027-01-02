// OpenDX DRI stub generator SHA-256: b71f49709b72d6980d95c38d6d2ca94efa85e735dc9a018e3121c56dd86b3a57
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::GSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::GSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::Xe2
