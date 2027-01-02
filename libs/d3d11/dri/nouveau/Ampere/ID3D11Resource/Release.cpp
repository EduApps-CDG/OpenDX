// OpenDX DRI stub generator SHA-256: 8fe0d9744c1e5ef32836dd0e8c2d9c11fa340d5d24561e8372ab4b33eab149bc
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
