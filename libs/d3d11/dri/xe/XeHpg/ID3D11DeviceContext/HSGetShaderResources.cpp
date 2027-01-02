// OpenDX DRI stub generator SHA-256: 66a72c97ceb554dac3fcdf126c8bfb15fac3ace6705aabe5b3214ad50a4698c6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::HSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::HSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::XeHpg
