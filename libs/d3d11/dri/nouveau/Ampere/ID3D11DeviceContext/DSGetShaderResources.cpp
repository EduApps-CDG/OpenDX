// OpenDX DRI stub generator SHA-256: 9a9490797a91f6914be89191ad3ffb114ddf7b811425913732f7f77a9f0e833d
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::DSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::DSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
