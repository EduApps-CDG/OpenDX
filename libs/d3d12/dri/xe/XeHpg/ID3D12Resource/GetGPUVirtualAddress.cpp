// OpenDX DRI stub generator SHA-256: 5e80557af493c84224e5bfa7ae27d15e84213f2d3854db9ca6e3e6e89623115a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Resource::GetGPUVirtualAddress to the previous GPU generation. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12ResourceStub::GetGPUVirtualAddress(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
