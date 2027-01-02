// OpenDX DRI stub generator SHA-256: 771d762fd42f9209aabdfc12a44054b89df6d6edf5a218b62122f4c2b50dd6af
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::PSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::PSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::XeLpg
