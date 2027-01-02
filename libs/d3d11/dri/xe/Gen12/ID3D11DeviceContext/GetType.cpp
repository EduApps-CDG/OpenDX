// OpenDX DRI stub generator SHA-256: daefa9412e203cf734dc4b6994aff4e526ec4abe1ff8b5164cb01c1c5c7ab8c1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::GetType. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_GetType(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
