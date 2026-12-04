// OpenDX DRI stub generator SHA-256: 2695fa14da9cb7f084daaf972e23cbd5231cf680857db9a1e77a0dc7c02ee6b7
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
