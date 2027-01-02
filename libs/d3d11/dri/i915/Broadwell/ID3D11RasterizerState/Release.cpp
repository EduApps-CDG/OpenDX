// OpenDX DRI stub generator SHA-256: 3ba1fcc8aa552cfe61adc9d8f02e6d9caaf52dbd2d51d72d2d8f069b6b7c29d7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
