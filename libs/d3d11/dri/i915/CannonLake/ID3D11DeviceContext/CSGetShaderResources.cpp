// OpenDX DRI stub generator SHA-256: e0865320edc566586880adaf4feea6e2408b7913e068bd56ddfd28fe8601e895
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::CSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::CSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::CannonLake
