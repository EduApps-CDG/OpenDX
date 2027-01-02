// OpenDX DRI stub generator SHA-256: 24673c22192bebc2ec8dab6ab325dea03a118195d5fb70b68327fa3016d2bd80
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
