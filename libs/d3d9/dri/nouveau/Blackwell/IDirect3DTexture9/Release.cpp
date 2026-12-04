// OpenDX DRI stub generator SHA-256: b78ed2f8226330a018fd51b52afb00825ee10cfcbbe3d952978847706fa22326
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
