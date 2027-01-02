// OpenDX DRI stub generator SHA-256: 58624111791e331b9819e18e37847897c70bdc02a6b69c25a3f8b218f4373bb5
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DepthStencilState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DepthStencilStateStub::GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DepthStencilStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
