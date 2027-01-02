// OpenDX DRI stub generator SHA-256: ce204d9760724a934e51b05f46f8cd8bfe48af04cc42c1505a9fe061c208b808
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
