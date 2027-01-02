// OpenDX DRI stub generator SHA-256: 9a304affa4990ccc85d9347f0171444a8970d26496147cea0f0dfd705d43d865
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
