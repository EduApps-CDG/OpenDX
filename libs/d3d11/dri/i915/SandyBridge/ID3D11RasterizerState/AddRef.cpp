// OpenDX DRI stub generator SHA-256: 075902bd65160cbd67f78f7dbdde1962068430f06904a75d90622d6b121afa20
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11RasterizerState::AddRef. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
