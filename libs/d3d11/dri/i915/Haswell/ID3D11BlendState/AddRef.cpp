// OpenDX DRI stub generator SHA-256: ece49c42015321eb70abc496214c9149e6379cea9ba12b2e298b40146feac2b5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
