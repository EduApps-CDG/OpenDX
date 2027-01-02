// OpenDX DRI stub generator SHA-256: 07b8bc221c87171b5c1c4de5610e9602a48de40b96aa171b84e98eff05b27f6e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Buffer::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11BufferStub::GetEvictionPriority(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11BufferStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
