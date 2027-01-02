// OpenDX DRI stub generator SHA-256: 1221238f806fc0f7766d66557264969f2356dcc013b7b90d5de355bf61897a02
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
