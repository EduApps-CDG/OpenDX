// OpenDX DRI stub generator SHA-256: 4bf4698e93eb2713e40e13c10059bd279d740beadbf81f9a6ae77cc3b7eacded
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::PSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::PSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
