// OpenDX DRI stub generator SHA-256: c81d6eebbf5d34f84c83e78229a44193f21cdffc48c129d80298f4e59ff71440
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12GraphicsCommandList::ClearRenderTargetView to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ClearRenderTargetView(::ID3D12GraphicsCommandList& receiver, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) { //@stub
    ::odx::dri::d3d12::nouveau::Turing::ID3D12GraphicsCommandListStub::ClearRenderTargetView(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
