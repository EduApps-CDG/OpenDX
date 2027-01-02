// OpenDX DRI stub generator SHA-256: 68b14775c06d7053cda41cb6ffbb131b5b0336c82d09eff5cea325f1f860ee1e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::VSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::VSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::Xe2
