// OpenDX DRI stub generator SHA-256: ff994f3cda0693916a948703b5a8a4278bb18dc926154cec90bf048296d7a754
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
