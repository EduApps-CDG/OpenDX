// OpenDX DRI stub generator SHA-256: fb679c57ceed45d8d2e0ea066f592dcf5d1e5752168e50fe2a848b199cbae9af
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeLpg
