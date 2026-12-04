// OpenDX DRI stub generator SHA-256: 0912d59db01d7f394ecf36501b31ffd61c48afe44e16ecb7aae0ebae3e0e077c
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Resource::GetGPUVirtualAddress to the previous GPU generation. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::odx::dri::NativeCall<D3D12_GPU_VIRTUAL_ADDRESS> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12ResourceStub::GetGPUVirtualAddress(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
