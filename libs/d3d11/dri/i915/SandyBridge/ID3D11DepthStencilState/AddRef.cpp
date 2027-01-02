// OpenDX DRI stub generator SHA-256: f651b95b2bdab8b8fbdb86ac048c772c5ca2bec90f0a73b6a81fbcabbde30382
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DepthStencilState::AddRef. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
