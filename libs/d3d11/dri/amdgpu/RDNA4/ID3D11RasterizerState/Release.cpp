// OpenDX DRI stub generator SHA-256: 747805954ac9b813270c42d6574f64e9bbda6d03191fe34b672564bf029cbc4c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
