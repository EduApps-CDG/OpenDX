// OpenDX DRI stub generator SHA-256: 5d7b14b7db635e84834fffe4b1724b8e56082b4171cf583761ba79f2b3c34398
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
