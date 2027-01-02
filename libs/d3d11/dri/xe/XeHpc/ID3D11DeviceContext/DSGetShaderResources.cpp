// OpenDX DRI stub generator SHA-256: 4780629ad8ed3c0d44f53fb8d4478867bcf5a7387e235e9f2a196c2ce806d603
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::DSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::DSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::XeHpc
