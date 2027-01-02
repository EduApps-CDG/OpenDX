// OpenDX DRI stub generator SHA-256: 7c57eae6b666a9e1fbc36382a1b3e3d2873b75e42d8bfd34257b25e59c250101
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::PSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::PSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
