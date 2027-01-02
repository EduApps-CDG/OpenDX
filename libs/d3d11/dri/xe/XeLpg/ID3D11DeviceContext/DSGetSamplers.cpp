// OpenDX DRI stub generator SHA-256: 0a92a3dfcb349575f884ed447443afa3d57e5062ac2758217a61ac781f927cb0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::DSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::DSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::XeLpg
