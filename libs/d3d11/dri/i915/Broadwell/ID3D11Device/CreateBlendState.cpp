// OpenDX DRI stub generator SHA-256: 5804314e0775ee1b42f8668c14e6fe99534f60f0f6d9f21b6e723ee98d6a0822
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Device::CreateBlendState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceStub::CreateBlendState(receiver, pBlendStateDesc, ppBlendState);
}

} // namespace odx::dri::d3d11::i915::Broadwell
