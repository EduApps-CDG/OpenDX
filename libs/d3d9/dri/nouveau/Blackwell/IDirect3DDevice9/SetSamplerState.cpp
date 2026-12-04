// OpenDX DRI stub generator SHA-256: 2e02ee9af8bf6321b6ebe5899e3ca94d9da9486bf193bc9853abb65424f77616
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::SetSamplerState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::SetSamplerState(native, sampler, state, value);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
