// OpenDX DRI stub generator SHA-256: ca20af0986c67636434c92c8c8143c631112cf1a8d957f15e61e4394ad4ffeb0
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
