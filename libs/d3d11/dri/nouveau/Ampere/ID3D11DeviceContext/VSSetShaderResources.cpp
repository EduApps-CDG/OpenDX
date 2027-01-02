// OpenDX DRI stub generator SHA-256: 0a15e8efe8cb6810be907e5b9edccef370a9ef3c5cc26cc82f2954767198bbf1
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::VSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::VSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
