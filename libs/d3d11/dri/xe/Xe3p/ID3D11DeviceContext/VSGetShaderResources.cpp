// OpenDX DRI stub generator SHA-256: d371a892de42e04fea13d9ebfd7fc8ad897b221d0ba73a6d8329e1a4373233fc
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::VSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::VSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::Xe3p
