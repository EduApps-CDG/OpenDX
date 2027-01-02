// OpenDX DRI stub generator SHA-256: d922a0179ea7197f687762ac9dcbf8192122d6b0b82348df458b5fd9e3a4b394
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
