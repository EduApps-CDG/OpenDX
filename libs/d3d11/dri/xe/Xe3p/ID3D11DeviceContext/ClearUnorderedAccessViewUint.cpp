// OpenDX DRI stub generator SHA-256: 09683c20ba652893ceda08ebd041783da7fc02d66f173ee2878faaae0a07a2a4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::ClearUnorderedAccessViewUint to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const unsigned int * Values) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(receiver, pUnorderedAccessView, Values);
}

} // namespace odx::dri::d3d11::xe::Xe3p
