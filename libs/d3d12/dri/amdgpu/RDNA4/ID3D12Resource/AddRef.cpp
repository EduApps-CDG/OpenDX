// OpenDX DRI stub generator SHA-256: 14694011830351734ea5319edfac336576a7a934f59f92363970c218975badc4
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
