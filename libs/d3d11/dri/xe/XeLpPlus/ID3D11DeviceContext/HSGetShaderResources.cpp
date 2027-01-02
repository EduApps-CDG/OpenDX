// OpenDX DRI stub generator SHA-256: 00360febadc87055033fec33b7766c0c82317e3f3ac0061d0e6ecca2cff864d1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::HSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::HSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
