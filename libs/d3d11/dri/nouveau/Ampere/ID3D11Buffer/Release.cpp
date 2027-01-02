// OpenDX DRI stub generator SHA-256: 5204d0ebeb47a0c6cd50d566efb4d43619ceace978cff902c81d543cc7deab5e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
