// OpenDX DRI stub generator SHA-256: 4e05c45ff032b3ab90c39e662242ec1ff95fea8b6be51caae79a0f3105ae5c38
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12GraphicsCommandList::IASetPrimitiveTopology to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::odx::dri::NativeCall<void> native, D3D_PRIMITIVE_TOPOLOGY stubArg0) { //@stub
    ::odx::dri::d3d12::nouveau::Turing::ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(native, stubArg0);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
