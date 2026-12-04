// OpenDX DRI stub generator SHA-256: 7806a3761c8d1bbbf6b68ce15a9cad0962d879af16790e7cbe824bd61219646b
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::Xe3
