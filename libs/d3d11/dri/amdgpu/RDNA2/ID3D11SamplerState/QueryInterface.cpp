// OpenDX DRI stub generator SHA-256: b3dc6654cb6709b8b1acc87041606844cac18e685d4328dfb0bfba3f5b759d9f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11SamplerState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::QueryInterface(::ID3D11SamplerState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11SamplerStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
