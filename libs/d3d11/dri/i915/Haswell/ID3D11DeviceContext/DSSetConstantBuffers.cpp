// OpenDX DRI stub generator SHA-256: 9f99b839b46e363f53b9763a10d62fd352993f469f1dfc9b7bf6280a9506b042
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::DSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::DSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::Haswell
