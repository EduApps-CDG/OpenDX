// OpenDX DRI stub generator SHA-256: 5e82aa69c046127b12e5d3bc3d20e93a131aac8296422d77e74bab8b01a06a1d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::CSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::CSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::Broadwell
