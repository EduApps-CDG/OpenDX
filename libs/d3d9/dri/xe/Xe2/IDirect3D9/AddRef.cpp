// OpenDX DRI stub generator SHA-256: d719cd8df064d16861c9c54c203f5434bac0aed8a69b10ea1890da921cdf28f8
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe2
