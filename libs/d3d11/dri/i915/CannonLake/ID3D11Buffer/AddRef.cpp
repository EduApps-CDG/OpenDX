// OpenDX DRI stub generator SHA-256: a40486b9ad65943b6562433c2d7b90aa01de89fbd29d2752b2ab33fedfc6fb2f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
