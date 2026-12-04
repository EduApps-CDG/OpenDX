// OpenDX DRI stub generator SHA-256: 53564be7d3a7719491123acf994b0fd5ab3d5af5f50f501992080c37be26d764
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Resource::GetGPUVirtualAddress to the previous GPU generation. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12ResourceStub::GetGPUVirtualAddress(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
