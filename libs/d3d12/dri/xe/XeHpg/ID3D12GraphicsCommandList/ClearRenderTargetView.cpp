// OpenDX DRI stub generator SHA-256: ad48e6ec82db08cfb68d73342d82adc70e153fa6d6799dab1bbdb92d5709d7ea
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12GraphicsCommandList::ClearRenderTargetView to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ClearRenderTargetView(::odx::dri::NativeCall<void> native, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) { //@stub
    ::odx::dri::d3d12::xe::XeLpPlus::ID3D12GraphicsCommandListStub::ClearRenderTargetView(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::XeHpg
