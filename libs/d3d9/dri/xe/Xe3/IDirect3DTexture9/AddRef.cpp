// OpenDX DRI stub generator SHA-256: b1d540c3eab6ba30f03ccb6dbd703aebf482395a14e8738396f8cd5002679a6e
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3
