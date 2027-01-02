// OpenDX DRI stub generator SHA-256: 0c8e91518b0d91bda323e31fd94decbb7f2638fe4009ecc86810ce8bb204ba8d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::DrawInstancedIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::DrawInstancedIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::xe::Xe2
