// OpenDX DRI stub generator SHA-256: 720d9836bb4bc6e87a07e548e0ac09a27a7dd9dbf70dfcb52e40c704976cee41
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Gen12
