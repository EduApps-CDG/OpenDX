// OpenDX DRI stub generator SHA-256: 0f70a50165c83824e82fe22e60a0c150ae51b4cf0dba8f60d0bc34cb0704c8bb
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12GraphicsCommandList::ClearDepthStencilView to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ClearDepthStencilView(::ID3D12GraphicsCommandList& receiver, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, D3D12_CLEAR_FLAGS stubArg1, float stubArg2, UINT8 stubArg3, unsigned int stubArg4, const D3D12_RECT * stubArg5) { //@stub
    ::odx::dri::d3d12::nouveau::Ampere::ID3D12GraphicsCommandListStub::ClearDepthStencilView(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
