// OpenDX DRI stub generator SHA-256: ad838953988f1f23b163af3ee235ffee52e82618887bf6c19f35ae6f883d7ec2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::VSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::VSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::XeHpc
