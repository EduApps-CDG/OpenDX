// OpenDX DRI stub generator SHA-256: 294b9c86dbcff08cf12bf16f989a094e4ea7336c5408e062c7031b1fbb380ca3
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12GraphicsCommandList::ClearDepthStencilView to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ClearDepthStencilView(::ID3D12GraphicsCommandList& receiver, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, D3D12_CLEAR_FLAGS stubArg1, float stubArg2, UINT8 stubArg3, unsigned int stubArg4, const D3D12_RECT * stubArg5) { //@stub
    ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12GraphicsCommandListStub::ClearDepthStencilView(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
