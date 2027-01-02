// OpenDX DRI stub generator SHA-256: fc6b6c2b8c4057598ffe368241039c3689e844ca5c8f741ba336e902ffb8f657
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
