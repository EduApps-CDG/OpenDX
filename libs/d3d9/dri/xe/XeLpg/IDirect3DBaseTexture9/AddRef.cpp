// OpenDX DRI stub generator SHA-256: 3f363d6954e7ecbb1cee9f270c42616a41ebfbe938c65a79c4d0363fc28a5e46
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DBaseTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
