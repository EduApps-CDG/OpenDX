// OpenDX DRI stub generator SHA-256: e7913ef95e5c7a0f3ca8cd0e00273d7511bcf871b7c4e97b3712a4e1ef855ffb
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12GraphicsCommandList::OMSetRenderTargets to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::OMSetRenderTargets(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg1, bool stubArg2, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg3) { //@stub
    ::odx::dri::d3d12::i915::IceLake::ID3D12GraphicsCommandListStub::OMSetRenderTargets(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::Gen12
