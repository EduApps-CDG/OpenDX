// OpenDX DRI stub generator SHA-256: c8fe844fd8411637a9c34257dd671288f8d39437b2ed6798dfdf21cb5ea8e0c3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::GetContextFlags. */
unsigned int WINAPI ID3D11DeviceContextStub::GetContextFlags(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_GetContextFlags(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
