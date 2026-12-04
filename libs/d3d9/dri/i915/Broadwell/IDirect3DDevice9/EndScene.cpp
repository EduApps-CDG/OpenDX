// OpenDX DRI stub generator SHA-256: fa62b52a8b4798164d76c4b6dd23433a6cc37020584328742c0bd88c8445c182
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::i915::Broadwell
