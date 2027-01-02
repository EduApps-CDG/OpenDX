// OpenDX DRI stub generator SHA-256: 54fa83ec764b2f796284689fd5d1670ab5bdfdcaf490454534dde01e4adbfd71
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::GSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::GSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::XeHpg
