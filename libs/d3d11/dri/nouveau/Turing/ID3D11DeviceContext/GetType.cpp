// OpenDX DRI stub generator SHA-256: 9eda8aa5dc84d42a75694103348f99616458217349677db6a1103470fa1c4b97
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::GetType. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_GetType(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
