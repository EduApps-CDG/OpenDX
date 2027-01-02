// OpenDX DRI stub generator SHA-256: a66e926e6e061c85ebed8e3a3aa5da1bdd9e3d84a5a2d1e569014fea56fe1189
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::HSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::HSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::XeLpg
