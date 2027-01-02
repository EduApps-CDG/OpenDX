// OpenDX DRI stub generator SHA-256: 57a36bb8b8bc07fcdb28dba9d8a4ffb0f50f7f0d2e8859c06c31e6ed38287fa6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::VSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::VSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::Haswell
