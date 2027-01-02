// OpenDX DRI stub generator SHA-256: 7e63765d0a54b51548a4b9a2847da2ee523827f57b4c7a452dfda58923b3f5fc
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Resource::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11ResourceStub::GetEvictionPriority(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ResourceStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
