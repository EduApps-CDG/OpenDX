// OpenDX DRI stub generator SHA-256: 9b63931632a9ad358b28c883cd4d1adcd760a9f3bf470ea026278fe80e2b2043
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
