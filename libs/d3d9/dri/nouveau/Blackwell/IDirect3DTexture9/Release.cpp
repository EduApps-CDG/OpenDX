// OpenDX DRI stub generator SHA-256: bfd2e5dd095b2b7eb3d3d1c2e42b29bb69f75039099ebc281a148ab9eeb6621e
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
