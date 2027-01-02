// OpenDX DRI stub generator SHA-256: e18965195ba2150c8783e1634c37ce91d41cf89fa184ecf0117b0a679e1972ec
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::CSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::CSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::Xe3p
