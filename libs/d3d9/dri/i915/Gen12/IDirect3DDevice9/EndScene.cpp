// OpenDX DRI stub generator SHA-256: 1f8d2402b71dfe8adc85f8b119aea87173f8cfc1159d5fe8030f033b49f9165f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::i915::Gen12
