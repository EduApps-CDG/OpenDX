// OpenDX DRI stub generator SHA-256: 71134ef1ad85fd7aaeec840b5699f1243d1c764da682a38339c7d9dfcb69bbf0
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
