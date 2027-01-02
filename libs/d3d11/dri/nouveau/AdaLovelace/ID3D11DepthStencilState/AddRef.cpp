// OpenDX DRI stub generator SHA-256: 637daf6d16b308c6a21cfba54a03c34ba590cb607f550d3f87293d47924ad682
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DepthStencilState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DepthStencilStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
