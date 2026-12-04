// OpenDX DRI stub generator SHA-256: 3e121ca1cc41ba192d0897a2821408783f57c6693e3a5ce5d84057b562167b12
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(::odx::dri::NativeCall<void> native, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) { //@stub
    ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
