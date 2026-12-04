// OpenDX DRI stub generator SHA-256: c9f8b3a8e43ce76c3e3bcfe5d45980a3bb5f0b7215e8e368590e6e30226865be
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::Xe2
