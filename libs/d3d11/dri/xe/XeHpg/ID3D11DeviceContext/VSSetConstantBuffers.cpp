// OpenDX DRI stub generator SHA-256: 1e1627f56a859905a06845c8bce46c3e4382b46a8e4f186ff32f5df8c0f45a8c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::VSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::VSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::XeHpg
