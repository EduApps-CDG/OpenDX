// OpenDX DRI stub generator SHA-256: 8413435374c74ecadc522db1e88f0e075f55255412c063886f2f3f15ec0515fd
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::SetTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::IDirect3DDevice9& receiver, unsigned long sampler, IDirect3DBaseTexture9 * texture) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::SetTexture(receiver, sampler, texture);
}

} // namespace odx::dri::d3d9::i915::Gen12
