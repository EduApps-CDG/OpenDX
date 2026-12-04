// OpenDX DRI stub generator SHA-256: edf6228ac0184065399afdabbae835c26ac7c5af68c894ea9bcfcad8911b30a7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12GraphicsCommandList::RSSetScissorRects to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetScissorRects(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RECT * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::IceLake::ID3D12GraphicsCommandListStub::RSSetScissorRects(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Gen12
