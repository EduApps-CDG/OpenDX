// OpenDX DRI stub generator SHA-256: e734a405091144e3b8d5e7eb6609c8517315e071268f1e85152dd406162dba3e
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Resource::Unmap to the previous GPU generation. */
void ID3D12ResourceStub::Unmap(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12ResourceStub::Unmap(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
