// OpenDX DRI stub generator SHA-256: cad6bbc866df3c04775d2f18a8a6ddf281da3136fa82911901c5ba3eb1787b79
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
