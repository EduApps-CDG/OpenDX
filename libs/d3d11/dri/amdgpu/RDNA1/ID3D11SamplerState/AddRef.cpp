// OpenDX DRI stub generator SHA-256: 2c0621a02bd77484001d489cd8a3d56663573e134bfad9cad4ebe346108971b1
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
