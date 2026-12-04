// OpenDX DRI stub generator SHA-256: 9720cee14442d335ed7d4c0bb153918c715aaad6509b113f25fe885bb4834760
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe2
