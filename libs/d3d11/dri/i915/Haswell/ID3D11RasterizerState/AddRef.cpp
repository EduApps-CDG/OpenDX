// OpenDX DRI stub generator SHA-256: 4a6bceeded9386b541b09a9801835ee47b1c1f4410dd2fbbeb5b0797ff51fad6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
