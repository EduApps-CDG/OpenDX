// OpenDX DRI stub generator SHA-256: 92cd4ba9bfb928efdab51d00f1fcb3847c3aee613747bd77138877a7b0b17a10
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::i915::Broadwell
