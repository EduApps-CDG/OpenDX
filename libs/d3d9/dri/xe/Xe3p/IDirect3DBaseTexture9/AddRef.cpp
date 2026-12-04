// OpenDX DRI stub generator SHA-256: fcd9f3a1fd727e83922b2c81c868f7b7c0d19f0391674a3f7bebddf692f0d2ca
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DBaseTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
