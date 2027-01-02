// OpenDX DRI stub generator SHA-256: 6410b6ff8bc2e4a8fe909e7052028b8da25c9bb0a618b1d4d55452838e9b03c1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DepthStencilState::Release. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
