// OpenDX DRI stub generator SHA-256: 8d6852d5f07bb4cd48c00bfe1eba4d45d65cb7258c500bb3cd3eed2623dc52d7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::DSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::DSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::XeLpg
