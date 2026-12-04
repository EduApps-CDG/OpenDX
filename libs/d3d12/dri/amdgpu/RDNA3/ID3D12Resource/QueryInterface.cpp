// OpenDX DRI stub generator SHA-256: df491fa45370f4bb56a66fdc8e5856c9897f831f6fea744c09d6a234a0c9cfff
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Resource::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12ResourceStub::QueryInterface(::ID3D12Resource& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12ResourceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
