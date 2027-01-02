// OpenDX DRI stub generator SHA-256: 3a44e12075adbc6d8a5984199d535e7420e30ded282965202a469a24fb9a97e1
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::HSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::HSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
