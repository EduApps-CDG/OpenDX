// OpenDX DRI stub generator SHA-256: adeefc183b65bcc55603fd8388949b298caed3526569541ea28695f417b8a7f5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::CSGetUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::CSGetUnorderedAccessViews(receiver, StartSlot, NumUAVs, ppUnorderedAccessViews);
}

} // namespace odx::dri::d3d11::i915::Haswell
