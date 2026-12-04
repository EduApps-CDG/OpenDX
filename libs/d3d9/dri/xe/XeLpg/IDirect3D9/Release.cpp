// OpenDX DRI stub generator SHA-256: cc40cacda766738d893984f8b0a3c5ccde3b1fd5b6e882688578ada8b2011192
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeLpg
