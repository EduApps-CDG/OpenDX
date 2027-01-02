// OpenDX DRI stub generator SHA-256: 9f73e54624a4531c6cef7268bccd0f9461cbdd062f6154c39b8bc0053232d9d6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::ClearUnorderedAccessViewFloat to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const FLOAT * Values) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(receiver, pUnorderedAccessView, Values);
}

} // namespace odx::dri::d3d11::xe::XeLpg
