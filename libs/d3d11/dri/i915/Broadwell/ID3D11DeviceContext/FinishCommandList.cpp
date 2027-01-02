// OpenDX DRI stub generator SHA-256: 472d1e82ddfe94fff7b0107cc9fb0265d7065833c7facdc18fdc642d47f1f5e4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::FinishCommandList to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::FinishCommandList(::ID3D11DeviceContext& receiver, bool RestoreDeferredContextState, ID3D11CommandList ** ppCommandList) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::FinishCommandList(receiver, RestoreDeferredContextState, ppCommandList);
}

} // namespace odx::dri::d3d11::i915::Broadwell
