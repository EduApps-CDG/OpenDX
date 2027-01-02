// OpenDX DRI stub generator SHA-256: 9defe337de60a538bacbfc910b16939e8eede38f61efe08bd1287029726890e1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Device::CreateTexture2D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture2D(::ID3D11Device& receiver, const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceStub::CreateTexture2D(receiver, pDesc, pInitialData, ppTexture2D);
}

} // namespace odx::dri::d3d11::i915::Broadwell
