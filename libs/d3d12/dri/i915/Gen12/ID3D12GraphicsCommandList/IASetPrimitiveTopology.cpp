// OpenDX DRI stub generator SHA-256: 3cb5b4892bfa40db574d668868dfe092389a7955e6c622c98b71246d24151538
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12GraphicsCommandList::IASetPrimitiveTopology to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::odx::dri::NativeCall<void> native, D3D_PRIMITIVE_TOPOLOGY stubArg0) { //@stub
    ::odx::dri::d3d12::i915::IceLake::ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(native, stubArg0);
}

} // namespace odx::dri::d3d12::i915::Gen12
