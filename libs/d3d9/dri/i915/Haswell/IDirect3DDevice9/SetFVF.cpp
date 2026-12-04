// OpenDX DRI stub generator SHA-256: 77e0bb561267a9f81a713b7c51c3d49b2cf67cf72dac55d41e86de640c0857e7
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::IDirect3DDevice9& receiver, unsigned long format) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::SetFVF(receiver, format);
}

} // namespace odx::dri::d3d9::i915::Haswell
