// OpenDX DRI stub generator SHA-256: 333f2cee4a72b9f0d93ffed8ec9142dde857f5ba496e68886ab613d19e55986a
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12GraphicsCommandList::ClearRenderTargetView to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ClearRenderTargetView(::odx::dri::NativeCall<void> native, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) { //@stub
    ::odx::dri::d3d12::nouveau::Ampere::ID3D12GraphicsCommandListStub::ClearRenderTargetView(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
