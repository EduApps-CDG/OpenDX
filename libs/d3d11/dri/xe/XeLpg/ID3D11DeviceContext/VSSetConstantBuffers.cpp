// OpenDX DRI stub generator SHA-256: 26ce3609656aa9b269f1caa27bc60bf809848cf3229a0ef8d2294ff0b6941464
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::VSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::VSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::XeLpg
