// OpenDX DRI stub generator SHA-256: 78ddeafaf747a6817b2abee1121ccade3da2965933aa2c5a1b2c8a5bd58f51d0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::PSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::PSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::Xe3
