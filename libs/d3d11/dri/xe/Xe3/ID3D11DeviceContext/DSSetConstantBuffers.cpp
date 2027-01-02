// OpenDX DRI stub generator SHA-256: ea2de8eef18d2f826c61ceabb4bfd0d34c4dfe44810b071220b85b311f74e599
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::DSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::DSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::Xe3
