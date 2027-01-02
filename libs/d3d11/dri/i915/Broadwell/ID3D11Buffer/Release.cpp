// OpenDX DRI stub generator SHA-256: 536e479a286ccdee2a91e46395b16e2081cf6ca3e8d12eb71571e9cccd31034a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
