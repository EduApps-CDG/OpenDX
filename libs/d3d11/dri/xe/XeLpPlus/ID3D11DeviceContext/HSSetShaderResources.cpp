// OpenDX DRI stub generator SHA-256: 8b3dcafdc728970de28905d247dd17390989ee2bf1bb249785ef0ae7a80e9ad4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::HSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::HSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
