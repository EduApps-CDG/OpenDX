// OpenDX DRI stub generator SHA-256: 9504a2804aac0b39ed410ebbb719ed4ebbb3643d31fc18042007bbc2bc0b5a24
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DepthStencilState::AddRef. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
