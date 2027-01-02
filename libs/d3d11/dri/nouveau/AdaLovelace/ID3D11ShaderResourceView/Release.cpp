// OpenDX DRI stub generator SHA-256: 9c801827d3818457a8fca184ffe5479c4c142144e52c2a8d6e63d4bff0a9e35e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
