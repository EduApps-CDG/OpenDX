// OpenDX DRI stub generator SHA-256: b83ec85ba1084057f2381744e9b361b0b526db15f4ff4c1c21af8cd03dfc8d83
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::FinishCommandList to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::FinishCommandList(::ID3D11DeviceContext& receiver, bool RestoreDeferredContextState, ID3D11CommandList ** ppCommandList) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::FinishCommandList(receiver, RestoreDeferredContextState, ppCommandList);
}

} // namespace odx::dri::d3d11::xe::Xe3p
