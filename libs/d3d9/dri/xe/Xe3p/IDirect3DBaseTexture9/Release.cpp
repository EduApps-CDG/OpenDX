// OpenDX DRI stub generator SHA-256: fb770e25bd3c05004d158fbcba4af46455096eb7ba5cb6047ed40bbf782ba972
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::Xe3p
