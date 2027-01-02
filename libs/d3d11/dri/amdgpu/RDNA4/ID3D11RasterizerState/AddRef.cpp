// OpenDX DRI stub generator SHA-256: 288f00db4397445f5e4ebc4aba1513a43d0cd99e2af25edf45255ecce2cbb018
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
