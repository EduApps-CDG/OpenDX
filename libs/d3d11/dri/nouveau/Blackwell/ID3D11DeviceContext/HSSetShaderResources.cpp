// OpenDX DRI stub generator SHA-256: 80cc99c577db396491b2556ef875e8df892e96f7771f3de8538be541405f306b
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::HSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::HSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
