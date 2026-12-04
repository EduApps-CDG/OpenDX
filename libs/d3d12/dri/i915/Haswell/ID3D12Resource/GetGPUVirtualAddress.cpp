// OpenDX DRI stub generator SHA-256: f078dcdf38fc77ff4de8511b1b8b7abacc26daf2edfdcaa51d6e9276f1d55321
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Resource::GetGPUVirtualAddress to the previous GPU generation. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::odx::dri::NativeCall<D3D12_GPU_VIRTUAL_ADDRESS> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12ResourceStub::GetGPUVirtualAddress(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
