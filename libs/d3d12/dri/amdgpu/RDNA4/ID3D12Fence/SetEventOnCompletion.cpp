// OpenDX DRI stub generator SHA-256: e49fbb50d2ecc9ba2da6f883a5ecc1a76455c197724bb25723a45df15479b5e3
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Fence::SetEventOnCompletion to the previous GPU generation. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::odx::dri::NativeCall<HRESULT> native, UINT64 stubArg0, void * stubArg1) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12FenceStub::SetEventOnCompletion(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
