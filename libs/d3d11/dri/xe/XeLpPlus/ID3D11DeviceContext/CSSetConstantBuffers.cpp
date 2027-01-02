// OpenDX DRI stub generator SHA-256: de040ae02130e33f3af9f35559f40fa9caa202327f10cddd7d91d2398e00e95b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::CSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::CSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
