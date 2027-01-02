// OpenDX DRI stub generator SHA-256: b0ac1a78cb648ecc9409a569a27a835a8afb2cac6d984b50afa657bee1b536c0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::CSGetUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::CSGetUnorderedAccessViews(receiver, StartSlot, NumUAVs, ppUnorderedAccessViews);
}

} // namespace odx::dri::d3d11::xe::XeLpg
