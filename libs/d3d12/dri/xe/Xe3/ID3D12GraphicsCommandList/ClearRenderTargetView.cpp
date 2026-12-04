// OpenDX DRI stub generator SHA-256: 891f80515505f52aa57913692e27ad1db999a6a171138ba4301cd64f497cfeb8
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12GraphicsCommandList::ClearRenderTargetView to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ClearRenderTargetView(::ID3D12GraphicsCommandList& receiver, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) { //@stub
    ::odx::dri::d3d12::xe::Xe2::ID3D12GraphicsCommandListStub::ClearRenderTargetView(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::Xe3
