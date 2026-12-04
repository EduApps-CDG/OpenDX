// OpenDX DRI stub generator SHA-256: 1abeae33b7666b9274338abfebad47c45b4eef886ce111dfa583b2aaed8d7d02
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
