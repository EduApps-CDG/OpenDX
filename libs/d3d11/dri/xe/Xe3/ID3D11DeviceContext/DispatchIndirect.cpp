// OpenDX DRI stub generator SHA-256: 9d10259a777ce5ce1b65fa96c28050194b3cc5138f25c7bac412b5850b6db5ed
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::DispatchIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DispatchIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::DispatchIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::xe::Xe3
