// OpenDX DRI stub generator SHA-256: ad0bc29d4bb603a34754de63bc85a999fad84e08d94fedebd69bb4c36d0ce64e
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3
