// OpenDX DRI stub generator SHA-256: 032c68eb2393e11e3f1b5848940e5e05a21dbb77cfc9843e69c6443a6d26c5b6
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::VSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::VSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
