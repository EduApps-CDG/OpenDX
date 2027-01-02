// OpenDX DRI stub generator SHA-256: 1cc612e3aceac5bd61d427bff255347919a52b9c9914553da8bd249c33420cdc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::Dispatch to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Dispatch(::ID3D11DeviceContext& receiver, unsigned int ThreadGroupCountX, unsigned int ThreadGroupCountY, unsigned int ThreadGroupCountZ) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::Dispatch(receiver, ThreadGroupCountX, ThreadGroupCountY, ThreadGroupCountZ);
}

} // namespace odx::dri::d3d11::i915::Broadwell
