// OpenDX DRI stub generator SHA-256: 2933fc455742e49a321b24d936ede24cb75c45e948624eb9efae755baa19864f
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
