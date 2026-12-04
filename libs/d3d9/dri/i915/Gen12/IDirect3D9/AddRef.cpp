// OpenDX DRI stub generator SHA-256: d69fb1282a9ba0a2ca498e00ce29ff1b531b9168c8f28184fa83e7ab2e25e6dd
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Gen12
