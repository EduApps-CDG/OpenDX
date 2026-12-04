// OpenDX DRI stub generator SHA-256: edb89c6670110f1e0da292d4339d6125fe12bcd875118ca6ece5321e50c5a32a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Broadwell
