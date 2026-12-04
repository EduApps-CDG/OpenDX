// OpenDX DRI stub generator SHA-256: 4d3d9d6831ce6f39ba9700a632b0250ff4d0e2581230107f9d0bfeceb13b49c2
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::i915::Skylake
