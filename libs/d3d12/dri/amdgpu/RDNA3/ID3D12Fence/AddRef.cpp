// OpenDX DRI stub generator SHA-256: 92c862ab07dc3257eeee953200d5985b6e3c0829f47b391e6b678c58359442f7
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
