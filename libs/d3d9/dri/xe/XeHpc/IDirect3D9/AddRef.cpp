// OpenDX DRI stub generator SHA-256: 2693a36bc3eff192b33ad58feab6367917a72b2f48e02d795e9a2831d4384949
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
