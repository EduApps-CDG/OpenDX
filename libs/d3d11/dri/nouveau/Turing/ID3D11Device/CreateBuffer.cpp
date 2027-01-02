// OpenDX DRI stub generator SHA-256: 133e76fcc79b02ed69630978ae553aceb12bcdf78f0b6d471fdcff7d8f614c27
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::CreateBuffer. */
HRESULT WINAPI ID3D11DeviceStub::CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateBuffer(receiver, pDesc, pInitialData, ppBuffer);
}

} // namespace odx::dri::d3d11::nouveau::Turing
