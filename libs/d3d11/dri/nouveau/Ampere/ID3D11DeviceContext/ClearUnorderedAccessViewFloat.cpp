// OpenDX DRI stub generator SHA-256: 0e0d347241cd8cf9ba6e835b14f655a244572317dfef5170bb026aa304f9a078
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::ClearUnorderedAccessViewFloat to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const FLOAT * Values) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(receiver, pUnorderedAccessView, Values);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
