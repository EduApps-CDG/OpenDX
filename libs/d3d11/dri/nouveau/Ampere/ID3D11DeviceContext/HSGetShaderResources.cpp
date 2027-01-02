// OpenDX DRI stub generator SHA-256: 0ccbfad729bf5fc309ca57f8e1e79e2dc26ac81cedceca07cdfb6718344c044f
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::HSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::HSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
