// OpenDX DRI stub generator SHA-256: 465881a93cd3a9a2b4ea2fb66c40a7fb695e8c341de6a022855cde68ed4b747e
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
