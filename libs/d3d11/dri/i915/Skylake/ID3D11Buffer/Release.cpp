// OpenDX DRI stub generator SHA-256: 2ab36dbc0f34a791fd0a61c9986bd43b2ffdb25865828fa852e7a14d7d9ac98a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
