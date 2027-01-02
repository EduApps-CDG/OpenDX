// OpenDX DRI stub generator SHA-256: 0c6a493fa82dd82d7a47020b1b9d9cf5306ef1fa7ace813a2af0a8ed9248e065
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::DSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::DSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::Xe3p
