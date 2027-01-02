// OpenDX DRI stub generator SHA-256: 09bad3f98b417c763290e8d5890bd2e79bc26d2b88f1c8aad9004493be68ce43
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::CreateBuffer. */
HRESULT WINAPI ID3D11DeviceStub::CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateBuffer(receiver, pDesc, pInitialData, ppBuffer);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
