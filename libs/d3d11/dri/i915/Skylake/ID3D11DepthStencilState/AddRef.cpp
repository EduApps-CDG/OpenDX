// OpenDX DRI stub generator SHA-256: a272dde46f774fb4ff79bc07466e2ab90ea1fe3c78d678d0e39555d817e28fce
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DepthStencilState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DepthStencilStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
