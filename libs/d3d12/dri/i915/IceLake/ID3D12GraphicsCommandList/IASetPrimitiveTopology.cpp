// OpenDX DRI stub generator SHA-256: 68b1e670ca381f72cda20e767433578f879deef6bfd0f39a5eb440ded2c04747
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::IASetPrimitiveTopology to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::odx::dri::NativeCall<void> native, D3D_PRIMITIVE_TOPOLOGY stubArg0) { //@stub
    ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(native, stubArg0);
}

} // namespace odx::dri::d3d12::i915::IceLake
