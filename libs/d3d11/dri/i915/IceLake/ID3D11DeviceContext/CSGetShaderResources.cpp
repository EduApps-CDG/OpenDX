// OpenDX DRI stub generator SHA-256: ae09adff3d17fd8ff1fa9fc04b0ed790454e5abe791c7143cbbfe738e2c9329c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::CSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::CSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::IceLake
