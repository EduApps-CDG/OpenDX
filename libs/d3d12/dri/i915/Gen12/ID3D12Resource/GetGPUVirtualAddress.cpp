// OpenDX DRI stub generator SHA-256: 7d360d7201058cd940856a06522dd55148c4081c048ff796995f2af106c5f4a6
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Resource::GetGPUVirtualAddress to the previous GPU generation. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::odx::dri::NativeCall<D3D12_GPU_VIRTUAL_ADDRESS> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12ResourceStub::GetGPUVirtualAddress(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
