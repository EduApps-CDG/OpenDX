// OpenDX DRI stub generator SHA-256: 64ad7b6e8321b83829b0fa8b9fdea0ba859584189fdfb73f3f8745c17f9993bb
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::IDirect3DDevice9& receiver, unsigned long format) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::SetFVF(receiver, format);
}

} // namespace odx::dri::d3d9::xe::Xe2
