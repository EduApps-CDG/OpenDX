// OpenDX DRI stub generator SHA-256: a59b8d6d3da59995af032d94b60996bb36506fa2d9b4f31ef5a2326fc84d07ee
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12GraphicsCommandList::RSSetScissorRects to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetScissorRects(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RECT * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::Haswell::ID3D12GraphicsCommandListStub::RSSetScissorRects(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Broadwell
