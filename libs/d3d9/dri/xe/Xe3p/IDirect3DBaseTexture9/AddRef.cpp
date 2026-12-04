// OpenDX DRI stub generator SHA-256: 6d44c0f6721a8bc609cb2a89b08f8a46314e86274ea5660555a267ac91c38bdf
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::Xe3p
