// OpenDX DRI stub generator SHA-256: 6bd14e70feac0ea020468c83ad0902313eb56e68b49fe3d5918d75449b46c622
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::CheckCounterInfo to the previous GPU generation. */
void WINAPI ID3D11DeviceStub::CheckCounterInfo(::ID3D11Device& receiver, D3D11_COUNTER_INFO * pCounterInfo) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::CheckCounterInfo(receiver, pCounterInfo);
}

} // namespace odx::dri::d3d11::i915::Skylake
