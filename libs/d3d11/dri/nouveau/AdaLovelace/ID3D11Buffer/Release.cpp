// OpenDX DRI stub generator SHA-256: d3982e7df505ec63a0f19decd761e3095af31f7d2c0a6fef5b4978919ec7a11c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
