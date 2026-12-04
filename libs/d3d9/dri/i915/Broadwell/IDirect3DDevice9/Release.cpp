// OpenDX DRI stub generator SHA-256: 60219ae389d84e0a124fcbb1cda0134b0651fc650bcf5a24202b4fa17d518493
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::i915::Broadwell
