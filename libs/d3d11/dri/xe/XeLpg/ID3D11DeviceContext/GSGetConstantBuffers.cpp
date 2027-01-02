// OpenDX DRI stub generator SHA-256: 061e6b099f4533f163ba1035f0329e6d2ea3882868ac250fc74a31910e07a881
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::GSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::GSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::XeLpg
