// OpenDX DRI stub generator SHA-256: fbadb360ddf01dee2bbbcb2f2a2a39a106797cd14ee8b3632d69485ebb78da6c
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Resource::GetGPUVirtualAddress to the previous GPU generation. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12ResourceStub::GetGPUVirtualAddress(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
