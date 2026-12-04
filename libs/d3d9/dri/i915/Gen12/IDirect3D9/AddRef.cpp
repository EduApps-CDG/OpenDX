// OpenDX DRI stub generator SHA-256: 2b6d1d9a6ac8882a88e0dbb94cd15df044c85e4141959cca36dbb1ca69734655
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::Gen12
