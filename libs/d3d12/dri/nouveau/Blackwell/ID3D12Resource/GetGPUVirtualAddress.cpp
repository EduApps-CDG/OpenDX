// OpenDX DRI stub generator SHA-256: 6a472d8199290b7e46ff806a215c3be54ff33485c1caa9fe0b5a4327c2995456
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Resource::GetGPUVirtualAddress to the previous GPU generation. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::odx::dri::NativeCall<D3D12_GPU_VIRTUAL_ADDRESS> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12ResourceStub::GetGPUVirtualAddress(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
