// OpenDX DRI stub generator SHA-256: 8011609c11e0ed90a20971879ab5932f31ace0afa26d46eccf11bf526fbb47e1
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
