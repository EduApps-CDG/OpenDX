// OpenDX DRI stub generator SHA-256: 656072d3248fb2bab15109e97629d5604e930c46c6ac2ba3bc9b0903ffa6ec26
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
