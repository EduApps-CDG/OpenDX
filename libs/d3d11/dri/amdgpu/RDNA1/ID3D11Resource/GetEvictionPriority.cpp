// OpenDX DRI stub generator SHA-256: 86757678f54327e26a6745fc7bb086bbe8203d403a4c763a19874a0fe3875cbd
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Resource::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11ResourceStub::GetEvictionPriority(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ResourceStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
