// OpenDX DRI stub generator SHA-256: 2b7959d28ededa20fec002f7c0c66c0f874a48dcaa40facba1d4e724edb73cdd
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DepthStencilState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DepthStencilStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
