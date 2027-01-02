// OpenDX DRI stub generator SHA-256: 4b52bd21627de7d0e32a8b60672149e9e477ddaee2945d126852d6946345a4d1
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11BlendState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::QueryInterface(::ID3D11BlendState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11BlendStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
