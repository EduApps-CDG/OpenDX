// OpenDX DRI stub generator SHA-256: 2b117d9fb7a3c78ab7d3e38ae133765a246f07962460654cbe3cffc6705a8d45
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::HSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::HSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::Broadwell
