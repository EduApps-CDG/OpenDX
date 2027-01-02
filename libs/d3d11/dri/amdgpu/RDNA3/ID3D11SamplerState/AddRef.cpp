// OpenDX DRI stub generator SHA-256: 1b046c7fd66e5b104bd954072e05a6852828946a419e29c6f0b27509c42b8b52
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
