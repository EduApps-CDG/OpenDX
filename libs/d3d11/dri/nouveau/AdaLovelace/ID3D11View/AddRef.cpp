// OpenDX DRI stub generator SHA-256: 89e36495e64739125814a6a5e72b60ab461bef1b71807cbe2dfad843999a07e5
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
