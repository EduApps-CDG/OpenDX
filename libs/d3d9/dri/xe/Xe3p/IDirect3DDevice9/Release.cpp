// OpenDX DRI stub generator SHA-256: 574ca9533a0808700a2d17d02c51ef1c55748eda024a33fc123dc78652fd4c96
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
