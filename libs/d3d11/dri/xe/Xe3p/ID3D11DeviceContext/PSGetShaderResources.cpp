// OpenDX DRI stub generator SHA-256: cda81cde91957dbdb46ed7aa5a8f166201f8f65d1366fb7cfb8c710f064936a5
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::PSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::PSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::Xe3p
