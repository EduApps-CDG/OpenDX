// OpenDX DRI stub generator SHA-256: 259cc9a6ba57c5ea4b8035540af652ede6970164ef7f06c9e5fcd1014ce59ba5
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
