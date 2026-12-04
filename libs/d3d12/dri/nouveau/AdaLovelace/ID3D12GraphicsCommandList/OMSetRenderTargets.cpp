// OpenDX DRI stub generator SHA-256: d4f8b24b80b9e4003ed531650d1e424750abbf6721ee746ce61c0882a01fc80f
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12GraphicsCommandList::OMSetRenderTargets to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::OMSetRenderTargets(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg1, bool stubArg2, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg3) { //@stub
    ::odx::dri::d3d12::nouveau::Ampere::ID3D12GraphicsCommandListStub::OMSetRenderTargets(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
