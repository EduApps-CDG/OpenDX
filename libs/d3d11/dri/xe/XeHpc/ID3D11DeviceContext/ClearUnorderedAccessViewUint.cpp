// OpenDX DRI stub generator SHA-256: 0012cc15339fdbf0500835d2b2e4293f8b792ef361b5d9a95b7f965994df4592
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::ClearUnorderedAccessViewUint to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const unsigned int * Values) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(receiver, pUnorderedAccessView, Values);
}

} // namespace odx::dri::d3d11::xe::XeHpc
