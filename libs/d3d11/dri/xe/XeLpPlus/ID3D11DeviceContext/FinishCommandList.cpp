// OpenDX DRI stub generator SHA-256: 1af3918a6244abb5f5645f5a079617644b8af8e6aa773b5a74b095bbdc11f14e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::FinishCommandList to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::FinishCommandList(::ID3D11DeviceContext& receiver, bool RestoreDeferredContextState, ID3D11CommandList ** ppCommandList) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::FinishCommandList(receiver, RestoreDeferredContextState, ppCommandList);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
