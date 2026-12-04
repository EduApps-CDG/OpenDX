// OpenDX DRI stub generator SHA-256: 818e93a0a6cb202a1a794ddf413acd10550f96ecc705ac26a7e158c41f062947
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::i915::CannonLake
