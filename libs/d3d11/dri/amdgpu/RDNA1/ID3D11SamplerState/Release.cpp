// OpenDX DRI stub generator SHA-256: 413405a91ce25ecc35e9515663ef1f18328ffc454307293c444fe5e2e0e3aca4
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
