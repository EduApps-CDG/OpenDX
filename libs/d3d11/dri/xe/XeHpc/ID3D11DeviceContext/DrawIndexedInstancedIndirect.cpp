// OpenDX DRI stub generator SHA-256: 29d0f1830da8fdb78d66f37dbe878009867e88366d4a7a916451847284b82056
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::DrawIndexedInstancedIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::xe::XeHpc
