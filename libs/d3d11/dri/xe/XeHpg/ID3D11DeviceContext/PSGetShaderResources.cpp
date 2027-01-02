// OpenDX DRI stub generator SHA-256: 9ab287d9bb4a515f3a77ff04493d47805a2e94f54d76926b31122b5be47199ab
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::PSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::PSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::XeHpg
