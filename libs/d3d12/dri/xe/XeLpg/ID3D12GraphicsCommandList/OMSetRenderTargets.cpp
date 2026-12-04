// OpenDX DRI stub generator SHA-256: 3273af61e045871ad759ba3ee677c3b86f60a323f52ea1efda53d3741204f0f7
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12GraphicsCommandList::OMSetRenderTargets to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::OMSetRenderTargets(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg1, bool stubArg2, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg3) { //@stub
    ::odx::dri::d3d12::xe::XeHpc::ID3D12GraphicsCommandListStub::OMSetRenderTargets(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::XeLpg
