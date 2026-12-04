// OpenDX DRI stub generator SHA-256: 83f9597fbfdbac3bd61c40ebc0e86e325f3495d57b2b8b7e19ded6e375816cab
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12GraphicsCommandList::ClearRenderTargetView to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ClearRenderTargetView(::ID3D12GraphicsCommandList& receiver, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) { //@stub
    ::odx::dri::d3d12::xe::XeLpPlus::ID3D12GraphicsCommandListStub::ClearRenderTargetView(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::XeHpg
