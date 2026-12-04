// OpenDX DRI stub generator SHA-256: fa1824ed65d52b7ef2167581e89a2da92a6659c7fe7bdd1e54f64c157d149581
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::i915::Haswell
