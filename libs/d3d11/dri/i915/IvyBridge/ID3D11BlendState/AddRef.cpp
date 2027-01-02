// OpenDX DRI stub generator SHA-256: 7b5a2526a775522e1708e3ee4e3903eefd3b45ff065de7af4a90654bff062ce2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
