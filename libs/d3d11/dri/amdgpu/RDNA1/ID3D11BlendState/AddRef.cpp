// OpenDX DRI stub generator SHA-256: 1871d87fa0479fc083e4c3ebadfcf8cb0c4b31f0d2bdfb8fae6628888e154781
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
