// OpenDX DRI stub generator SHA-256: b2b971745d0f6e51c7672d5297b7bd5557835d044a442e59d04d0de59778269e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
