// OpenDX DRI stub generator SHA-256: 9610bdbd9019c2c262cb6945eefc543b8538fe47394db8f771feea32db988854
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::PSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::PSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
