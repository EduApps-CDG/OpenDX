// OpenDX DRI stub generator SHA-256: 98a309cc0c5f299234facea6df80a8cdd6c094effd871491540253208cc5c80a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
