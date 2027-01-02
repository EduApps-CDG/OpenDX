// OpenDX DRI stub generator SHA-256: 21ba6606688c9cda1a82d284f9f961344afe3f210bc395b8c219ded55ce6e3d5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Device::CreateQuery to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateQuery(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pQueryDesc, ID3D11Query ** ppQuery) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceStub::CreateQuery(receiver, pQueryDesc, ppQuery);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
