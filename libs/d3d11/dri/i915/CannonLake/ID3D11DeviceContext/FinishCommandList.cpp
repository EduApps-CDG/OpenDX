// OpenDX DRI stub generator SHA-256: 35609d111f3c7d1c8c1c9eda33dbc7d4f02d03352eded9bcc6f1d35a392cbe45
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::FinishCommandList to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::FinishCommandList(::ID3D11DeviceContext& receiver, bool RestoreDeferredContextState, ID3D11CommandList ** ppCommandList) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::FinishCommandList(receiver, RestoreDeferredContextState, ppCommandList);
}

} // namespace odx::dri::d3d11::i915::CannonLake
