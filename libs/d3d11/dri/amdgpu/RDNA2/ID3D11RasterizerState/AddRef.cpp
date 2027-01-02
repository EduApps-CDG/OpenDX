// OpenDX DRI stub generator SHA-256: 3782769c05104f4419d3c806cb1eddb3f688a2e3fd8e2ae87f6c0f57a169325f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
