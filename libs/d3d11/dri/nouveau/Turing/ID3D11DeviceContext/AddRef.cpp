// OpenDX DRI stub generator SHA-256: 1f06caccf217ebf0a769824b4bf4b54478021559c83254c78e78ebebd353e5c4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::AddRef. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
