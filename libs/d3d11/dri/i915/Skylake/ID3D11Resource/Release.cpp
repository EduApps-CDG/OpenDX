// OpenDX DRI stub generator SHA-256: ed9ff019de0d07ea4cf66943a481ad7a7b0bb49fc0f483b7771fe1f45c82dc3e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
