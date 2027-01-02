// OpenDX DRI stub generator SHA-256: ff22fb16c527f937a2d526ac86efa68d643c4ca45b4ae67fccbc46f96c858316
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DepthStencilState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::QueryInterface(::ID3D11DepthStencilState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DepthStencilStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
