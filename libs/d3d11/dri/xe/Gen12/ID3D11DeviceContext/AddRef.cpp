// OpenDX DRI stub generator SHA-256: c03a4c4d60d8d77eb3698f5b888ef4dc76da683f47920f83c1516849391b0ece
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::AddRef. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
