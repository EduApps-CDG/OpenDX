// OpenDX DRI stub generator SHA-256: bd10b47e5208cd34e2cefd3da3d218d23077015b1e08b0acfe1d715056ea038a
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::PSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::PSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
